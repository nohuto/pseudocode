/*
 * XREFs of ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x1801A4B54
 * Callers:
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x18021485C (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1804842B0 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 * Callees:
 *     TrySubmitThreadpoolCallback_0 @ 0x18023583E (TrySubmitThreadpoolCallback_0.c)
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x18029C41C (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 */

BOOL __fastcall winrt::impl::resume_background(PVOID pv)
{
  BOOL result; // eax
  const struct winrt::impl::slim_source_location *v2; // rdx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]

  result = TrySubmitThreadpoolCallback_0(winrt::impl::resume_background_callback, pv, 0LL);
  if ( !result )
  {
    v3 = 0;
    v4 = 0LL;
    winrt::throw_last_error((winrt *)&v3, v2);
  }
  return result;
}
