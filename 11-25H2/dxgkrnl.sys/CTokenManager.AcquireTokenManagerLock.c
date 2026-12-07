/*
 * XREFs of ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?ClearAnalogTokenQueue@CTokenManager@@UEAAXXZ
 *     ?ConfirmOutstandingAnalogToken@CTokenManager@@UEAAXXZ
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?GetAnalogExclusiveTokenEvent@CTokenManager@@UEAAJPEAPEAX@Z
 *     ?GetAnalogSurfaceUpdates@CTokenManager@@UEAAHIIPEAUCSM_SURFACE_UPDATE_@@PEAI@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?Release@CCompositionFrame@@UEAAJXZ
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     NtNotifyPresentToCompositionSurface
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::AcquireTokenManagerLock(CTokenManager *this)
{
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  *((_QWORD *)this + 13) = KeGetCurrentThread();
}
