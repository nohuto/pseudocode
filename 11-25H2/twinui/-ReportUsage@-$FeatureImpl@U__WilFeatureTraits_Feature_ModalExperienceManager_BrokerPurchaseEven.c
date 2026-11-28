/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026A43C
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180270B78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NXZ @ 0x180270BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManag_ea_180270BDC.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017940 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180267928 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_B.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  unsigned __int8 v8; // [rsp+38h] [rbp-20h]
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_ModalExperienceManager_BrokerPurchaseEventArg__descriptor;
  if ( (*(_DWORD *)Feature_ModalExperienceManager_BrokerPurchaseEventArg__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetCachedFeatureEnabledState(
             a1,
             v9);
    v7 = v12;
  }
  v10 = 0;
  v11 = 1;
  wil::details::ReportUsageToService(
    (unsigned __int64)a1 + 8,
    0x3BC2674u,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v10,
    v6,
    v5,
    v8);
}
