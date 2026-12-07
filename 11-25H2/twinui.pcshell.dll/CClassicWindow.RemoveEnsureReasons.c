/*
 * XREFs of ?RemoveEnsureReasons@CClassicWindow@@UEAA?AW4CLASSIC_WINDOW_ENSURE_REASONS@@W42@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CClassicWindow::RemoveEnsureReasons(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  v6 = *(_DWORD *)(a1 + 76) & ~a2;
  *(_DWORD *)(a1 + 76) = v6;
  return v6;
}
