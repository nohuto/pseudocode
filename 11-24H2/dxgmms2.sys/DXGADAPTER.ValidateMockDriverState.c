/*
 * XREFs of ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 * Callers:
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     VidSchiSendToExecutionQueue
 *     VidSchiSetFlipDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 DXGADAPTER::ValidateMockDriverState()
{
  return ((__int64 (*)(void))DxgCoreInterface[85])();
}
