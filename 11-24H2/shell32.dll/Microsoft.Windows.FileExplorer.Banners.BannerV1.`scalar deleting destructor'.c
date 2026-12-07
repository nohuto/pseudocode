/*
 * XREFs of ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Microsoft::Windows::FileExplorer::Banners::BannerV1 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Windows::FileExplorer::Banners::BannerBase::~BannerBase(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
