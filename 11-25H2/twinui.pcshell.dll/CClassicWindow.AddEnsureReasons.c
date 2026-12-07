/*
 * XREFs of ?AddEnsureReasons@CClassicWindow@@UEAAXW4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CClassicWindow::AddEnsureReasons(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  *(_DWORD *)(a1 + 76) |= a2;
}
