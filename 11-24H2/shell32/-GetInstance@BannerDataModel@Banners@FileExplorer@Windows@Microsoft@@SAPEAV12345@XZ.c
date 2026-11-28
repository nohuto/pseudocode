/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800C0F1C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800C0130 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x1801C2138 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance(
        void)
{
  PVOID v0; // rbx
  _QWORD *v1; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v2; // rcx

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v1 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v1 )
    {
      *v1 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
      v1[1] = 0LL;
      v1[2] = 0LL;
      v1[3] = 0LL;
      v1[4] = 0LL;
      v1[5] = 0LL;
      v1[6] = 0LL;
      v1[7] = 0LL;
      v1[8] = 0LL;
      *((_BYTE *)v1 + 72) = 0;
      *((_DWORD *)v1 + 19) = 0;
      *((_DWORD *)v1 + 20) = -1;
      v1[11] = 0LL;
      *((_WORD *)v1 + 48) = 0;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = v1;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(v2);
      v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
    }
    else
    {
      v0 = 0LL;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0LL;
    }
  }
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  return (struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)v0;
}
