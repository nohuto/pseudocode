/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006FFF4
 * Callers:
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006D918 (-GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006E4D0 (-GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CMouseCursorSetting@DataModel@SystemSettings@@MEAAXW4CursorNotification@23@@Z @ 0x18006EA30 (-HandleNotification@CMouseCursorSetting@DataModel@SystemSettings@@MEAAXW4CursorNotification@23@@.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x18007076C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072CA0 (-get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072D30 (-get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180022C64 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18006D1C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@AE.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a2;
  LODWORD(v5) = *(_DWORD *)Feature_MCHWIF__descriptor;
  if ( (*(_DWORD *)Feature_MCHWIF__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::GetCachedFeatureEnabledState(a1, &v7);
    v7 = v5;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x289EB29u,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)va,
           v4,
           3u);
}
