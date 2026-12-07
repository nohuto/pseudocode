/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>(
        __int64 a1)
{
  __int64 result; // rax

  result = winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
  if ( *(_QWORD *)(a1 + 16) )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 16));
  }
  return result;
}
