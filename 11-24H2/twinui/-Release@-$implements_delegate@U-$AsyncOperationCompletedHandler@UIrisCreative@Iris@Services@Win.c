/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@V_lambda_9c8b20db8eb808b06263938b63690377_@@@impl@winrt@@UEAAIXZ @ 0x1803296C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18020C860 (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 *     ??1?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_16e90beb890bb5a0f3e760349136ba81_@@@impl@winrt@@QEAA@XZ @ 0x180320DBC (--1-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_16e90be.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>,_lambda_9c8b20db8eb808b06263938b63690377_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_16e90beb890bb5a0f3e760349136ba81_>::~implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_16e90beb890bb5a0f3e760349136ba81_>((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
