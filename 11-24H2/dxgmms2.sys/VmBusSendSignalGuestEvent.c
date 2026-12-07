/*
 * XREFs of VmBusSendSignalGuestEvent
 * Callers:
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VmBusSendSignalGuestEvent()
{
  return ((__int64 (*)(void))DxgCoreInterface[72])();
}
