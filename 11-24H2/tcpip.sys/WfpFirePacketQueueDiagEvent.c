/*
 * XREFs of WfpFirePacketQueueDiagEvent
 * Callers:
 *     WfpPacketQueueIndicationWorkerFwd
 *     WfpPacketQueueIndicationWorkerRcv
 *     WfpQueueInjectionComplete
 * Callees:
 *     WfpV4FireIpsecDiagEventFromNbl
 *     WfpV6FireIpsecDiagEventFromNbl
 */

void __fastcall WfpFirePacketQueueDiagEvent(int a1, __int16 a2, __int64 a3, int a4)
{
  if ( a2 == 23 )
  {
    WfpV6FireIpsecDiagEventFromNbl(a1, a3, a4);
  }
  else
  {
    WfpV4FireIpsecDiagEventFromNbl(a1, a3, a4);
  }
}
