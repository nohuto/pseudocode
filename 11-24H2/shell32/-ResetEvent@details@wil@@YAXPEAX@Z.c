/*
 * XREFs of ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800803BC
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18007ABB8 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18008027C (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180137BCC (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180137E74 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x18022CF2C (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024A020 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ResetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v2, v3);
}
