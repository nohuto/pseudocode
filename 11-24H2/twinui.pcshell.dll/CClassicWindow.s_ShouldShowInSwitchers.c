/*
 * XREFs of ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 * Callers:
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall CClassicWindow::s_ShouldShowInSwitchers(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl

  v5 = 1;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (a1 & 0x13) == 0 || (a1 & 8) != 0 )
  {
    return 0;
  }
  return v5;
}
