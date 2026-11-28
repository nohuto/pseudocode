/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x1800DE3C8
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x1800DE7D0 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidge.c)
 * Callees:
 *     WINRT_IMPL_RoFailFastWithErrorContext @ 0x180061E7D (WINRT_IMPL_RoFailFastWithErrorContext.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1800DE700 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF

  winrt::to_hresult(&v1);
  WINRT_IMPL_RoFailFastWithErrorContext();
  abort();
}
