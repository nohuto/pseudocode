/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@@experimental@std@@QEBAXXZ
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 *     WINRT_IMPL_RoFailFastWithErrorContext
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  _DWORD *v1; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = winrt::to_hresult(&v2);
  WINRT_IMPL_RoFailFastWithErrorContext((unsigned int)*v1);
  abort();
}
