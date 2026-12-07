/*
 * XREFs of _lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_
 * Callers:
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3,
        _DWORD *a4,
        volatile signed __int32 **a5,
        _QWORD *a6,
        _QWORD *a7)
{
  winrt::impl::implements_delegate_base *v7; // rax
  winrt::impl::implements_delegate_base **v10; // rcx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rcx

  v7 = *a3;
  *(_QWORD *)a1 = a2;
  v10 = (winrt::impl::implements_delegate_base **)(a1 + 8);
  *v10 = v7;
  winrt::Windows::Foundation::IUnknown::add_ref(v10);
  *(_DWORD *)(a1 + 16) = *a4;
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data(a5);
  v12 = *v11;
  *(_QWORD *)(a1 + 24) = *v11;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 80);
  }
  *(_QWORD *)(a1 + 32) = *a6;
  *(_QWORD *)(a1 + 40) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  return a1;
}
