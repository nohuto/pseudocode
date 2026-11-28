/*
 * XREFs of ??1?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_16e90beb890bb5a0f3e760349136ba81_@@@impl@winrt@@QEAA@XZ @ 0x180320DBC
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@V_lambda_9c8b20db8eb808b06263938b63690377_@@@impl@winrt@@UEAAIXZ @ 0x1803296C0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@Win.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F4554 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1801109B8 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_16e90beb890bb5a0f3e760349136ba81_>::~implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_16e90beb890bb5a0f3e760349136ba81_>(
        __int64 a1)
{
  __int64 result; // rax

  result = winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
  if ( *(_QWORD *)(a1 + 16) )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 16));
  return result;
}
