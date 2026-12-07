/*
 * XREFs of WINRT_IMPL_SetThreadpoolWaitEx
 * Callers:
 *     ?fire_immediately@signal_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetThreadpoolWaitEx(PTP_WAIT pwa, HANDLE h, PFILETIME pftTimeout, PVOID Reserved)
{
  return SetThreadpoolWaitEx(pwa, h, pftTimeout, Reserved);
}
