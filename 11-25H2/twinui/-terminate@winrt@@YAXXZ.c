/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x18020C2C4
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@@experimental@std@@QEBAXXZ @ 0x18020C6CC (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U-$IAsyncOperation@.c)
 * Callees:
 *     WINRT_IMPL_RoFailFastWithErrorContext @ 0x18011B0B5 (WINRT_IMPL_RoFailFastWithErrorContext.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF

  winrt::to_hresult(&v1);
  WINRT_IMPL_RoFailFastWithErrorContext();
  abort();
}
