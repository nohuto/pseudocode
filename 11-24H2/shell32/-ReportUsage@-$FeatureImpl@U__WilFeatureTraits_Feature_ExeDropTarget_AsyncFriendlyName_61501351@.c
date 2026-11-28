/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D478
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x1802210AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803E7AA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncF_ea_1803E7AA4.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803E6F8C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFrien.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  __int16 v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor;
  if ( (*(_DWORD *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor & 4) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v6 = v8;
  }
  v9 = 0;
  LODWORD(v7) = v4;
  v10 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3AA6FA7u,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v9,
    v5,
    v7,
    1LL);
}
