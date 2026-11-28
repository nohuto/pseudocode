/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x18005DDA4
 * Callers:
 *     DllMain @ 0x18005E260 (DllMain.c)
 * Callees:
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     IconCacheDestroy @ 0x18013BC94 (IconCacheDestroy.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x180141844 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 *     ?DUI_ProcessDetachCleanup@@YAXXZ @ 0x1801885B8 (-DUI_ProcessDetachCleanup@@YAXXZ.c)
 *     IconOverlayManagerTerminate @ 0x180199230 (IconOverlayManagerTerminate.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x18028F4E8 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1804CEACC (--1StateRepoNewMenuCache@@QEAA@XZ.c)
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
      operator delete(v0, (const struct std::nothrow_t *)0x530);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1805FC660, 43LL);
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
