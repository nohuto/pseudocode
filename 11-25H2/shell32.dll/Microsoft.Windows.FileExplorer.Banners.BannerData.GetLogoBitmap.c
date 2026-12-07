/*
 * XREFs of ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callees:
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(
        HBITMAP *this,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  *a3 = 0LL;
  if ( this[22] )
  {
    return Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
             (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
             this[22],
             a2,
             a3);
  }
  else
  {
    return 2147943568LL;
  }
}
