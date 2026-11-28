/*
 * XREFs of ??$swprintf_s@$0BI@@@YAHAEAY0BI@GPEBGZZ @ 0x14007DCA4
 * Callers:
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z @ 0x14007FD94 (-GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z.c)
 * Callees:
 *     vswprintf_s @ 0x1400670B4 (vswprintf_s.c)
 */

int swprintf_s<24>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x18uLL, a2, va);
}
