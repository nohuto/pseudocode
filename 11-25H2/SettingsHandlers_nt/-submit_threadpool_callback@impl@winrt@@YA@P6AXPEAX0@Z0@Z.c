/*
 * XREFs of ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x180040754
 * Callers:
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800DD8C4 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1800DE170 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 * Callees:
 *     TrySubmitThreadpoolCallback_0 @ 0x18005F194 (TrySubmitThreadpoolCallback_0.c)
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1800DE658 (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 */

BOOL __fastcall winrt::impl::submit_threadpool_callback(winrt::impl *this, void (*a2)(void *, void *), void *a3)
{
  BOOL result; // eax
  const struct winrt::impl::slim_source_location *v4; // rdx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  result = TrySubmitThreadpoolCallback_0((PTP_SIMPLE_CALLBACK)this, a2, 0LL);
  if ( !result )
  {
    v5 = 0;
    v6 = 0LL;
    winrt::throw_last_error((winrt *)&v5, v4);
  }
  return result;
}
