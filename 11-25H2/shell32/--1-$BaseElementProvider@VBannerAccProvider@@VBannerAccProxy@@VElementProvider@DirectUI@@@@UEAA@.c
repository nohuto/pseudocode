/*
 * XREFs of ??1?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1805AE104
 * Callers:
 *     ??_EBannerAccProvider@@UEAAPEAXI@Z @ 0x1805AE3D0 (--_EBannerAccProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::~BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple2'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
  DirectUI::ElementProvider::~ElementProvider(a1);
}
