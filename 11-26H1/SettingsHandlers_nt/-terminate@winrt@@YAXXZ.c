/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x180173420
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x180173500 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidge.c)
 * Callees:
 *     WINRT_IMPL_RoFailFastWithErrorContext @ 0x18001235D (WINRT_IMPL_RoFailFastWithErrorContext.c)
 *     ??Bhresult@winrt@@QEBAHXZ @ 0x1800DD438 (--Bhresult@winrt@@QEBAHXZ.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1800E52A8 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  unsigned int *v1; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = winrt::to_hresult(&v2);
  winrt::hresult::operator int(v1);
  WINRT_IMPL_RoFailFastWithErrorContext();
  abort();
}
