/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D600
 * Callers:
 *     ?_SeeIfUnknownWantsFocus@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18013D550 (-_SeeIfUnknownWantsFocus@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C750 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C770 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C790 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C7B0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059C7D0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180609430, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
