/*
 * XREFs of WfpPacketQueueIndicationWorker @ 0x14015C6F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x14015C714 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x14015C7E0 (WfpPacketQueueIndicationWorkerRcv.c)
 */

__int64 __fastcall WfpPacketQueueIndicationWorker(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
    return WfpPacketQueueIndicationWorkerRcv();
  else
    return WfpPacketQueueIndicationWorkerFwd();
}
