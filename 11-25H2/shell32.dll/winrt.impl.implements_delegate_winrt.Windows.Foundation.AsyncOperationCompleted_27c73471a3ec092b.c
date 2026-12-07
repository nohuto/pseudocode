/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_0d865b96fce7c02641690f4c93be6806_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_0d865b96fce7c02641690f4c93be6806_>(
        __int64 a1)
{
  __int64 result; // rax

  result = winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 40);
  if ( *(_QWORD *)(a1 + 16) )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 16));
  }
  return result;
}
