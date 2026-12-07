/*
 * XREFs of ?_ProcessDetach@@YAXH@Z
 * Callers:
 *     DllMain
 * Callees:
 *     ??1CDragDropHelper@@QEAA@XZ
 *     ??1StateRepoNewMenuCache@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?DUI_ProcessDetachCleanup@@YAXXZ
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ
 *     DPA_Destroy
 *     DSA_Destroy
 *     IconCacheDestroy
 *     IconOverlayManagerTerminate
 */

void __fastcall _ProcessDetach()
{
  CDragDropHelper *v0; // rbx
  CIconCache *v1; // rcx
  StateRepoNewMenuCache *v2; // rbx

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
    SHUnregisterClassesW((__int64)g_hinst, (__int64)off_180610210, 43LL);
    IconCacheDestroy(v1);
    DUI_ProcessDetachCleanup();
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v2 = StateRepoNewMenuCache::s_instance;
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::~StateRepoNewMenuCache((wil::details **)StateRepoNewMenuCache::s_instance);
      operator delete(v2, (const struct std::nothrow_t *)0x38);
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
