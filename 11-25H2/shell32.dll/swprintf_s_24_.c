/*
 * XREFs of ??$swprintf_s@$0BI@@@YAHAEAY0BI@GPEBGZZ
 * Callers:
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     vswprintf_s
 */

int swprintf_s<24>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x18uLL, a2, va);
}
