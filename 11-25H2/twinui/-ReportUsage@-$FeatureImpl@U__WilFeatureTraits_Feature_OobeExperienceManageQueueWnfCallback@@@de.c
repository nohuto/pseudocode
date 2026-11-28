/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800174F4
 * Callers:
 *     _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x1800172D0 (_lambda_4c14d01991069263769ef9e06b4871e6_--operator().c)
 *     _lambda_4c5c73e35d5656749a20c40f00e0f557_::operator() @ 0x18027AC4C (_lambda_4c5c73e35d5656749a20c40f00e0f557_--operator().c)
 *     _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator() @ 0x18027C59C (_lambda_a0ed28e2d4d83e443fc2e7d159485e9c_--operator().c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017940 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002D62C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueu.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v5 = a2;
  LODWORD(v6) = *(_DWORD *)Feature_OobeExperienceManageQueueWnfCallback__descriptor;
  if ( (*(_DWORD *)Feature_OobeExperienceManageQueueWnfCallback__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v6;
  }
  v9 = 0;
  v10 = 3;
  return wil::details::ReportUsageToService(
           a1 + 8,
           26243368LL,
           ((unsigned int)v6 >> 10) & 1,
           ((unsigned int)v6 >> 11) & 1,
           &v9,
           v5,
           3);
}
