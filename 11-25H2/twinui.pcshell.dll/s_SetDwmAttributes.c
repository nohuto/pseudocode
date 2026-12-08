/*
 * XREFs of s_SetDwmAttributes
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

int __fastcall s_SetDwmAttributes(LPARAM a1, LPARAM a2, __int64 a3, __int64 a4)
{
  int result; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = IsHighContrast();
  if ( !result )
  {
    lParam[0] = a1;
    lParam[1] = a2;
    return EnumWindows((WNDENUMPROC)lambda_c2ad476339b9ccfe4facb0a53c176f1c_::_lambda_invoker_cdecl_, (LPARAM)lParam);
  }
  return result;
}
