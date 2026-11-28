/*
 * XREFs of ?Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x1804A1A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UIDisplayModeButtonExpandCollapseProvider::Collapse(UIDisplayModeButtonExpandCollapseProvider *this)
{
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
           (char *)this - 32,
           18LL);
}
