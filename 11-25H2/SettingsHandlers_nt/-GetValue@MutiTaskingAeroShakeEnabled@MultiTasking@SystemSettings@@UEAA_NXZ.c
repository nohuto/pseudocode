/*
 * XREFs of ?GetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x18023DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023DFFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4.c)
 */

bool __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::GetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AeroShakeEnabled>::GetImpl'::`2'::impl,
    a2,
    0LL);
  return !SHRegGetBoolUSValueW(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"DisallowShaking",
            0,
            1);
}
