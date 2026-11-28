/*
 * XREFs of s_SetDwmAttributes @ 0x180167398
 * Callers:
 *     s_OnDrawItemHelper @ 0x180228B90 (s_OnDrawItemHelper.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801673F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 */

int __fastcall s_SetDwmAttributes(LPARAM a1, LPARAM a2)
{
  LPARAM v2; // rbx
  int result; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    a2);
  result = IsHighContrast();
  if ( !result )
  {
    lParam[0] = a1;
    lParam[1] = v2;
    return EnumWindows(lambda_c2ad476339b9ccfe4facb0a53c176f1c_::_lambda_invoker_cdecl_, (LPARAM)lParam);
  }
  return result;
}
