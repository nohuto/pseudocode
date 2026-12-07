/*
 * XREFs of ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?ClearAnalogTokenQueue@CTokenManager@@UEAAXXZ
 *     ?ConfirmOutstandingAnalogToken@CTokenManager@@UEAAXXZ
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 *     ?GetAnalogExclusiveTokenEvent@CTokenManager@@UEAAJPEAPEAX@Z
 *     ?GetAnalogSurfaceUpdates@CTokenManager@@UEAAHIIPEAUCSM_SURFACE_UPDATE_@@PEAI@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     ?UnlockIfNotTokenThread@CTokenManager@@UEAAXXZ
 *     NtNotifyPresentToCompositionSurface
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::ReleaseTokenManagerLock(CTokenManager *this)
{
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
}
