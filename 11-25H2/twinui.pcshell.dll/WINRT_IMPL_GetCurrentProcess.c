/*
 * XREFs of WINRT_IMPL_GetCurrentProcess
 * Callers:
 *     ?fire_immediately@signal_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetCurrentProcess()
{
  return GetCurrentProcess();
}
