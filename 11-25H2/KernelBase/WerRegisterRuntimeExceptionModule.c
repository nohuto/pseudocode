/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x18010F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpRegisterRuntimeExceptionModule((wchar_t *)pwszOutOfProcessCallbackDll, (__int64)pContext);
}
