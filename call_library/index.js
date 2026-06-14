import init from "./pkg/call_library.js";

const runWasm = async () => {
  const mycalc = await init("./pkg/call_library_bg.wasm");

  const ret = mycalc.calculate_add(24, 24);

  document.body.textContent = `Calculation result: ${ret}`;
};

runWasm();
