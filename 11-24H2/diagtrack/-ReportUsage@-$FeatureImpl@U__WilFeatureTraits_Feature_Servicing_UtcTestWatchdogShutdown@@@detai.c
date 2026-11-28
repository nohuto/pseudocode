/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D9C8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F868 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F918 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdog.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C8744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x18012480C (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021C364 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdo.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  _WORD v5[2]; // [rsp+40h] [rbp-38h] BYREF
  char v6; // [rsp+44h] [rbp-34h]
  _BYTE v7[3]; // [rsp+45h] [rbp-33h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  unsigned int *v9; // [rsp+50h] [rbp-28h]
  unsigned int *v10; // [rsp+58h] [rbp-20h]
  _BYTE v11[16]; // [rsp+68h] [rbp-10h] BYREF

  v9 = *(unsigned int **)__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown::descriptorPin;
  v10 = v9;
  v8 = (unsigned int)gsl::narrow_cast<unsigned long,unsigned __int64>(v9);
  if ( (((unsigned int)v8 >> 2) & 1) == 0 )
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCachedFeatureEnabledState(
                      a1,
                      (wil::details *)v11);
  v5[0] = 0;
  v5[1] = 0;
  v6 = 2;
  memset(v7, 0, 1uLL);
  return wil::details::ReportUsageToService(
           a1 + 8,
           0x37A348Au,
           ((unsigned int)v8 >> 10) & 1,
           ((unsigned int)v8 >> 11) & 1,
           (__int64)v5,
           a2,
           a3,
           a4);
}
