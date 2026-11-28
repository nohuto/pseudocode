/*
 * XREFs of ?get_IsApplicable@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8840
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5AF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::get_IsApplicable(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AeroShakeEnabled>::GetImpl'::`2'::impl,
    1u,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
