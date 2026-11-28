/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x14018C7BC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x14026AA28 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x140122878 (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock )
    goto LABEL_5;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
LABEL_5:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable", 1590LL);
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
