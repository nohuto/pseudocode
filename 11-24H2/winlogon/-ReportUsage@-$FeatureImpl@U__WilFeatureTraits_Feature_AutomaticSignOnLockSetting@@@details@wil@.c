/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140030058
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002D760 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1400306A0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14008F430 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetti.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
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
  LODWORD(v6) = *(_DWORD *)Feature_AutomaticSignOnLockSetting__descriptor;
  if ( (*(_DWORD *)Feature_AutomaticSignOnLockSetting__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v6;
  }
  v9 = 0;
  v10 = 3;
  return wil::details::ReportUsageToService(
           a1 + 8,
           11124079LL,
           ((unsigned int)v6 >> 10) & 1,
           ((unsigned int)v6 >> 11) & 1,
           &v9,
           v5,
           3);
}
