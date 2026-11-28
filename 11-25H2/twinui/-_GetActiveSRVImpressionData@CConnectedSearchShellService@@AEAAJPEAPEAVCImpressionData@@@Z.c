/*
 * XREFs of ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018CFA8
 * Callers:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x1801821A0 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801842C0 (-DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801843F0 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 *     ?GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180184840 (-GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801848D0 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x180186210 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x180186490 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x180187190 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180187A30 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ @ 0x180187B70 (-LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180187E90 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801885D0 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 *     ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x180188780 (-LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180188810 (-LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018B290 (-SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x18018B470 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 *     ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018B790 (-SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x18018C260 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C488 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C57C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x18018D118 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BD040 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

__int64 __fastcall CConnectedSearchShellService::_GetActiveSRVImpressionData(
        RTL_SRWLOCK *this,
        struct CImpressionData **a2)
{
  unsigned int v2; // edi
  struct CImpressionData *v5; // rax
  struct CImpressionData *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v8, this + 41);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v7, &this[42].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return v2;
}
