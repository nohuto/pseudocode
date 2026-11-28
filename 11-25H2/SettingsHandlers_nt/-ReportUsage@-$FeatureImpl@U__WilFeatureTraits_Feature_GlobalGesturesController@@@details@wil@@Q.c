/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D99EC
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD2A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@detail.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001ED20 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D3EDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_GlobalGesturesController>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v5 = a2;
  LODWORD(v6) = *(_DWORD *)Feature_GlobalGesturesController__descriptor;
  if ( (*(_DWORD *)Feature_GlobalGesturesController__descriptor & 4) == 0 )
  {
    v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_GlobalGesturesController>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            v8);
    v11 = v6;
  }
  v10 = 2;
  LODWORD(v7) = 0;
  v9 = 0;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x3CC62A4u,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v9,
    v5,
    v7);
}
