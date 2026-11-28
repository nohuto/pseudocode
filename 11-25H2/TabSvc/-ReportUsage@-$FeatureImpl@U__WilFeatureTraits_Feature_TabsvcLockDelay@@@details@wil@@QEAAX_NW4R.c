/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180024DA8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ @ 0x18002C408 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@de_ea_18002C408.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800109E4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001F494 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@detail.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_TabsvcLockDelay__descriptor;
  if ( (*(_DWORD *)Feature_TabsvcLockDelay__descriptor & 4) == 0 )
  {
    v11 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v8);
    v7 = v11;
  }
  v9 = 0;
  v10 = 2;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x3C4B29Eu,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v9,
    v6,
    v5);
}
