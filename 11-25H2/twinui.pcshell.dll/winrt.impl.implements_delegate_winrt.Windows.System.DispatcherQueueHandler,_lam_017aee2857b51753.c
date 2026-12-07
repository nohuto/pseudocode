/*
 * XREFs of ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_1dcd44e642e743aa10a0fa06cace5d5d_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_1dcd44e642e743aa10a0fa06cace5d5d_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_1dcd44e642e743aa10a0fa06cace5d5d_>((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
