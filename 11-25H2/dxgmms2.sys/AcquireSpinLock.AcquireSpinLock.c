/*
 * XREFs of ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?VidSchiCaptureRunningProcess@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiSuppressVSyncsForAllPresents@@YAJPEAU_VIDSCH_DEVICE@@U_LUID@@@Z
 *     ?VidSchiUpdateHwQueueInteractiveState@@YAXPEAUVIDSCH_HW_CONTEXT@@W4_DXGK_SCHEDULING_PRIORITY_BAND@@1@Z
 *     ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchCancelPresentAtFlips
 *     VidSchCreateDoorbell
 *     VidSchEscape
 *     VidSchiCleanupQueuedCommand
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiCreateNodeSchedulingLog
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchInsertNativeFenceUmdHandle
 *     VidSchiProcessAsyncLiveDump
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiPropagateCrossAdapterSignal
 *     VidSchiQueueAsyncLiveDump
 *     VidSchiResetHwEngine
 *     VidSchiRunningDeviceAllowsLongRunningPackets
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 *     VidSchMarkDeviceAsError
 *     VidSchPresentDurationPlane
 *     VidSchRemoveNativeFenceUmdHandle
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 *     VidSchTerminateDoorbell
 * Callees:
 *     <none>
 */

AcquireSpinLock *__fastcall AcquireSpinLock::AcquireSpinLock(
        AcquireSpinLock *this,
        unsigned __int64 *a2,
        char a3,
        char a4)
{
  _KLOCK_QUEUE_HANDLE *v6; // rdx
  AcquireSpinLock *result; // rax

  *(_QWORD *)this = a2;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 33) = a4;
  if ( !a3 )
  {
    return this;
  }
  v6 = (_KLOCK_QUEUE_HANDLE *)((char *)this + 8);
  if ( !a4 )
  {
    KeAcquireInStackQueuedSpinLock(a2, v6);
    *((_BYTE *)this + 32) = 1;
    return this;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a2, v6);
  result = this;
  *((_BYTE *)this + 32) = 1;
  return result;
}
