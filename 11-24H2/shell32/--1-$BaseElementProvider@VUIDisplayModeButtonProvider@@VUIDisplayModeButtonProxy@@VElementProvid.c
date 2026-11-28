/*
 * XREFs of ??1?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x180495FAC
 * Callers:
 *     ??_E?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x180496100 (--_E-$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvi.c)
 * Callees:
 *     <none>
 */

void __fastcall BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::~BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &UIDisplayModeButtonProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &UIDisplayModeButtonProvider::`vftable'{for `IRawElementProviderSimple2'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
  DirectUI::ElementProvider::~ElementProvider(a1);
}
