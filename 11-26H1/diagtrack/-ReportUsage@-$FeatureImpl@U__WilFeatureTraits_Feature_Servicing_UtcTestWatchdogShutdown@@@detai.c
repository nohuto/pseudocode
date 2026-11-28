/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180266D24
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x180268C50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180268D9C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdog.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18012C5DC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180153C70 (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180265530 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdo.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        char *a4)
{
  _WORD v4[2]; // [rsp+40h] [rbp-78h] BYREF
  char v5; // [rsp+44h] [rbp-74h]
  _BYTE v6[3]; // [rsp+45h] [rbp-73h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  unsigned int *v8; // [rsp+50h] [rbp-68h]
  unsigned int *v9; // [rsp+58h] [rbp-60h]
  unsigned int *v10; // [rsp+60h] [rbp-58h]
  __int64 v11; // [rsp+68h] [rbp-50h]
  __int64 v12; // [rsp+70h] [rbp-48h]
  _BYTE v13[8]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp-30h]
  __int64 v15; // [rsp+90h] [rbp-28h]
  __int64 v16; // [rsp+98h] [rbp-20h]
  __int64 v17; // [rsp+A0h] [rbp-18h]

  v8 = *(unsigned int **)__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown::descriptorPin;
  v9 = v8;
  v10 = v8;
  v7 = (unsigned int)gsl::narrow_cast<unsigned long,unsigned __int64>(v8);
  if ( (((unsigned int)v7 >> 2) & 1) == 0 )
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCachedFeatureEnabledState(
                      a1,
                      (wil::details *)v13);
  v11 = a1 + 8;
  v12 = a1 + 8;
  v14 = a1;
  v4[0] = 0;
  v15 = a1;
  v4[1] = 0;
  v16 = a1;
  v5 = 2;
  memset(v6, 0, 1uLL);
  v17 = a1;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x37A348Au,
    ((unsigned int)v7 >> 10) & 1,
    ((unsigned int)v7 >> 11) & 1,
    (__int64)v4,
    a2,
    a3,
    a4);
}
