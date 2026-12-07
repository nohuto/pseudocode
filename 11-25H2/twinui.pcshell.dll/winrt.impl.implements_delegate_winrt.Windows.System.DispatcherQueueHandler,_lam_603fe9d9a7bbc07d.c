/*
 * XREFs of ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
