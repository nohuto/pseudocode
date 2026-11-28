/*
 * XREFs of ??1?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAA@XZ @ 0x1804A1788
 * Callers:
 *     ??1?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAA@XZ @ 0x1804A175C (--1-$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$.c)
 *     ??_G?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAAPEAXI@Z @ 0x1804A18F0 (--_G-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x1804A16F0 (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::~PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>(
        __int64 *a1)
{
  *a1 = (__int64)&DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = (__int64)&DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::`vftable'{for `DirectUI::IProvider'};
  DirectUI::ElementProvider::TossPatternProvider(a1[3], 1LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>(a1 + 3);
  DirectUI::RefcountBase::~RefcountBase((DirectUI::RefcountBase *)a1);
}
