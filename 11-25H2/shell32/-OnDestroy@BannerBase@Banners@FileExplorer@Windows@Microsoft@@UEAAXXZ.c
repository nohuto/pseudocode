/*
 * XREFs of ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x1805B6270
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800A5130 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner((__int64)this);
  DirectUI::Element::OnDestroy(this);
}
