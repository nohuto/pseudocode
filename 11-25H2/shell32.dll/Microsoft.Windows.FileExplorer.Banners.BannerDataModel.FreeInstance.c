/*
 * XREFs of ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ
 */

void Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance(void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v0; // rcx
  PVOID v1; // rbx

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v1 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel((Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance);
    operator delete(v1, (const struct std::nothrow_t *)0x68);
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0LL;
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Uninitialize(v0);
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
}
