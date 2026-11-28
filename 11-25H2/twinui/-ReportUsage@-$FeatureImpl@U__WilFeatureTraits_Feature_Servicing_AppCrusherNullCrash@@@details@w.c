/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FDEE0
 * Callers:
 *     ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z @ 0x1800D1AD0 (-Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z.c)
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147B10 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180147E90 (-CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRU.c)
 *     ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x180148F10 (-MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017940 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180148250 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNull.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  unsigned __int8 v7; // [rsp+38h] [rbp-20h]
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v5 = a2;
  LODWORD(v6) = *(_DWORD *)Feature_Servicing_AppCrusherNullCrash__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_AppCrusherNullCrash__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v6;
  }
  v9 = 0;
  v10 = 3;
  wil::details::ReportUsageToService(
    a1 + 8,
    0x2AFFBF8u,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v9,
    v5,
    3,
    v7);
}
