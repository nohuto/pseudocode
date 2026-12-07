/*
 * XREFs of ?AcquireLockExclusive@CPushLock@@QEAAJXZ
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
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?NotifyAdapterCleanupTokenDiscard@FlipManagerObject@@QEAAJ_K@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?OkToClose@CCompositionSurface@@MEAAJPEAU_EPROCESS@@PEAX1D@Z
 *     ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 *     ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     ?ProcessDiscardedProducerPresentUpdate@FlipManagerObject@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?QueryBufferAvailableEvent@FlipManagerObject@@QEAAJ_KPEAPEAX@Z
 *     ?RemoveContent@FlipManagerObject@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 *     ?SetContent@FlipManagerObject@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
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

__int64 __fastcall CPushLock::AcquireLockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)PsGetCurrentThreadId();
  return 0LL;
}
