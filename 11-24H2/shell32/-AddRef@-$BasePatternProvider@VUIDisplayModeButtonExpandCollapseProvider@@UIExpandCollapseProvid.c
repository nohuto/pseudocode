/*
 * XREFs of ?AddRef@?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAAKXZ @ 0x180496240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::AddRef(
        __int64 a1)
{
  return DirectUI::RefcountBase::AddRef((DirectUI::RefcountBase *)(a1 - 32));
}
