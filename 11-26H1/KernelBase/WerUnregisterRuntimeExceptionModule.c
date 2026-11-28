/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x1800A8CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpUnregisterRuntimeExceptionModule(pwszOutOfProcessCallbackDll, pContext);
}
