/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003E594
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18003E29C (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFC0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x18010DF04 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x18010DF84 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x180269FFC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18026B5F4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F740 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801FABFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  unsigned __int8 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_CUIPopupHelper__descriptor;
  if ( (*(_DWORD *)Feature_CUIPopupHelper__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::GetCachedFeatureEnabledState(
                       a1,
                       &v9);
    v7 = v12;
  }
  v10 = 0;
  v11 = 3;
  wil::details::ReportUsageToService(a1 + 8, 0x84350Cu, (v7 >> 10) & 1, (v7 >> 11) & 1, (__int64)&v10, v6, v5, v8);
}
