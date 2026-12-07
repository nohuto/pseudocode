/*
 * XREFs of ?Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInvoke@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@IEAAJHZZ
 */

__int64 __fastcall UIDisplayModeButtonExpandCollapseProvider::Collapse(UIDisplayModeButtonExpandCollapseProvider *this)
{
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
           (__int64)this - 32,
           0x12u);
}
