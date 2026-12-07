/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ?AddContent@FlipManagerObject@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 *     ?AddPoolBuffer@FlipManagerObject@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?AddToFrameTokenList@CFlipManagerToken@@QEAAXAEAU_LIST_ENTRY@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmApplyUpdates@FlipManagerObject@@QEAAJPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 *     ?ConsumerQueryBufferInfo@FlipManagerObject@@QEAAJ_KPEAU_LUID@@PEAPEAX@Z
 *     ?CreateWaitedConsumerReturnForConsumer@FlipManagerObject@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 *     ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 *     ?DxgkSetCompositionSurfaceInkCookie@@YAJPEAXI@Z
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?GetPairedSurfaceInfo@CompositionSurfaceObject@@UEBAJAEAIAEA_K@Z
 *     ?GetSyncId@FlipManagerTokenObject@@QEAAJPEA_K_N@Z
 *     ?GetSyncRefreshTime@CompositionSurfaceObject@@QEBA_KXZ
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyAdapterCleanupTokenDiscard@FlipManagerObject@@QEAAJ_K@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?OkToClose@CCompositionSurface@@MEAAJPEAU_EPROCESS@@PEAX1D@Z
 *     ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 *     ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     ?ProcessDiscardedProducerPresentUpdate@FlipManagerObject@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?QueryBufferAvailableEvent@FlipManagerObject@@QEAAJ_KPEAPEAX@Z
 *     ?ReleaseFlipManagerTokensToFrame@CTokenManager@@IEAA_NPEAVCCompositionFrame@@@Z
 *     ?RemoveContent@FlipManagerObject@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 *     ?SetContent@FlipManagerObject@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     DxgkGetPresentHistoryInternal
 *     NtDxgkVailPromoteCompositionSurface
 *     NtFlipObjectConsumerBeginProcessPresent
 *     NtFlipObjectConsumerEndProcessPresent
 *     NtFlipObjectEnablePresentStatisticsType
 *     NtFlipObjectOpen
 *     NtFlipObjectPresentCancel
 *     NtFlipObjectQueryEndpointConnected
 *     NtFlipObjectQueryLostEvent
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtFlipObjectReadNextMessageToProducer
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(PULONG_PTR PushLock)
{
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}
