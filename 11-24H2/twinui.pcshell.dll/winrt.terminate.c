/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@2@@experimental@std@@QEBAXXZ
 *     std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_4bb610d829efdc4a4d7d4deab532c073__const___::promise_type::unhandled_exception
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
