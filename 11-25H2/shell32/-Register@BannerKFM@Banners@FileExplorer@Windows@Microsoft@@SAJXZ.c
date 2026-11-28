/*
 * XREFs of ?Register@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJXZ @ 0x1805AF0A0
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1800F04B4 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800EE100 (-Register@-$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-$St.c)
 */

__int64 Microsoft::Windows::FileExplorer::Banners::BannerKFM::Register(void)
{
  return DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerKFM,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerKFM>>::Register();
}
