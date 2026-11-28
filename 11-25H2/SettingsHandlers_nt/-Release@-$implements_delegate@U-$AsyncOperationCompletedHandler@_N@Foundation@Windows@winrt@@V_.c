/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@impl@winrt@@UEAAIXZ @ 0x18013CB20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18012DE74 (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_cb405863ffd7e03e090e82fb11a9bd81_@@@impl@winrt@@QEAA@XZ @ 0x18013A5FC (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_0d865b96fce7c02641690f4c93be6806_>::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(Block + 2);
  if ( !v2 && Block )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>,_lambda_cb405863ffd7e03e090e82fb11a9bd81_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>,_lambda_cb405863ffd7e03e090e82fb11a9bd81_>((__int64)Block);
    operator delete((void *)Block);
  }
  return v2;
}
