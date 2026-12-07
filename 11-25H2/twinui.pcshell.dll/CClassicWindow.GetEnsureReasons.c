/*
 * XREFs of ?GetEnsureReasons@CClassicWindow@@UEBA?AW4CLASSIC_WINDOW_ENSURE_REASONS@@XZ
 * Callers:
 *     ?GetEnsureReasons@CClassicWindowExternal@@UEAAKXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CClassicWindow::GetEnsureReasons(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  return *(unsigned int *)(a1 + 76);
}
