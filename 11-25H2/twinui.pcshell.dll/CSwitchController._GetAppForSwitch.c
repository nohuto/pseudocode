/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@AEAUActivationData@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54471169@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchController::_GetAppForSwitch(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        void *ppvOut)
{
  void *v9; // rdi
  HRESULT v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = ppvOut;
  *(_QWORD *)ppvOut = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54471169>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54471169>::GetImpl'::`2'::impl)
    || *(_QWORD *)(a1 + 16) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 16),
            &IID_IAppViewManager,
            &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086,
            &ppvOut);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, void *))(*(_QWORD *)ppvOut + 56LL))(
              ppvOut,
              a3,
              a2,
              a4,
              v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    v10 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      650LL,
      (__int64)"pcshell\\twinui\\apppositioner\\lib\\switchcontroller.cpp",
      (const char *)0x8007139FLL);
  }
  return (unsigned int)v10;
}
