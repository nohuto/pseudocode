/*
 * XREFs of ?fire_immediately@signal_awaiter@impl@winrt@@AEAAXXZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_535fe0d4889b9fd58d63caa6da13cd83_@@CA@PEAX@Z
 *     ?create_threadpool_wait@signal_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     SetThreadpoolWait_0
 *     WINRT_IMPL_GetCurrentProcess
 *     WINRT_IMPL_SetThreadpoolWaitEx
 */

void __fastcall winrt::impl::signal_awaiter::fire_immediately(PTP_WAIT *this)
{
  HANDLE CurrentProcess; // rax
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  if ( WINRT_IMPL_SetThreadpoolWaitEx(this[1], 0LL, 0LL, 0LL) )
  {
    pftTimeout = 0LL;
    CurrentProcess = WINRT_IMPL_GetCurrentProcess();
    SetThreadpoolWait_0(this[1], CurrentProcess, &pftTimeout);
  }
}
