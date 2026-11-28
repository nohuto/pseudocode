/*
 * XREFs of ?Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x180496B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall UIDisplayModeButtonExpandCollapseProvider::Expand(UIDisplayModeButtonExpandCollapseProvider *this)
{
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
           (__int64)this - 32,
           17);
}
