/*
 * XREFs of ?PITRTelemetryIsEnabled@@YAHXZ @ 0x1802AAA40
 * Callers:
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z @ 0x1802AAA74 (-PITRTelemetryLogInterfaceCreation@@YAXJK@Z.c)
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z @ 0x1802AAB10 (-PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801612BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@de.c)
 */

_BOOL8 PITRTelemetryIsEnabled(void)
{
  _BOOL8 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  result = 0LL;
  if ( dword_1804327B0 )
    return (unsigned int)dword_18040FC68 > 4;
  return result;
}
