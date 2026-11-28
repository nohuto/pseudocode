/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x18003E204
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     IconCacheDestroy @ 0x1801330E4 (IconCacheDestroy.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x180138DB4 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 *     ?DUI_ProcessDetachCleanup@@YAXXZ @ 0x180180BDC (-DUI_ProcessDetachCleanup@@YAXXZ.c)
 *     IconOverlayManagerTerminate @ 0x180192780 (IconOverlayManagerTerminate.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x18028B8E4 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1804DA6AC (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 */

void __fastcall _ProcessDetach()
{
  CDragDropHelper *v0; // rbx
  StateRepoNewMenuCache *v1; // rbx

  if ( !g_bProcessShutdown )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    IconOverlayManagerTerminate();
    v0 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      CDragDropHelper::~CDragDropHelper(g_pdiDragImages);
      operator delete(v0, (const struct std::nothrow_t *)0x538);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_180610210, 43LL);
    IconCacheDestroy();
    DUI_ProcessDetachCleanup();
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v1 = StateRepoNewMenuCache::s_instance;
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache::s_instance);
      operator delete(v1, (const struct std::nothrow_t *)0x38);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance();
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
