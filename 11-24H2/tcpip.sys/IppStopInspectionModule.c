/*
 * XREFs of IppStopInspectionModule
 * Callers:
 *     NlCleanup
 * Callees:
 *     WfpPacketQueueDestroy
 *     WfpUnregisterIfAddrChangeCallbacks
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager((__int64)&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
