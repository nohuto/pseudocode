/*
 * XREFs of ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18059ECD0
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1801D7BF0 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18059B930 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(
        HBITMAP *this,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  *a3 = 0LL;
  if ( this[22] )
    return Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
             (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
             this[22],
             a2,
             a3);
  else
    return -2147023728;
}
