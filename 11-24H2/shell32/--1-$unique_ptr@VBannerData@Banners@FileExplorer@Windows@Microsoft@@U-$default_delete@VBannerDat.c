/*
 * XREFs of ??1?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAA@XZ @ 0x18022E1B4
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$8 @ 0x1805EAF7C (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$8.c)
 * Callees:
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180141CC8 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::~unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>(
        Microsoft::Windows::FileExplorer::Banners::BannerData **a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x140);
  }
}
