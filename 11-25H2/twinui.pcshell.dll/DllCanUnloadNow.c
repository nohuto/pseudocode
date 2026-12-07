/*
 * XREFs of DllCanUnloadNow
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_CanUnloadNow
 */

// attributes: thunk
HRESULT __stdcall DllCanUnloadNow()
{
  return WINRT_CanUnloadNow();
}
