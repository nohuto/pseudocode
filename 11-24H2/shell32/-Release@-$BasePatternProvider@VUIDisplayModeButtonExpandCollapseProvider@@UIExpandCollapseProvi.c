/*
 * XREFs of ?Release@?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAAKXZ @ 0x180497DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::Release(
        __int64 a1)
{
  return DirectUI::RefcountBase::Release((DirectUI::RefcountBase *)(a1 - 32));
}
