/*
 * XREFs of ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1805AD2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1805AD264 (--1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerBase *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::`vector deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        char a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::~BannerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
