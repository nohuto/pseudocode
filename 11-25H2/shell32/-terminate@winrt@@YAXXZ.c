/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x1802B0CE8
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ @ 0x1802B0D9C (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PE.c)
 * Callees:
 *     WINRT_IMPL_RoFailFastWithErrorContext @ 0x180242467 (WINRT_IMPL_RoFailFastWithErrorContext.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18029C448 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  winrt::to_hresult(&v1);
  WINRT_IMPL_RoFailFastWithErrorContext();
  abort();
}
