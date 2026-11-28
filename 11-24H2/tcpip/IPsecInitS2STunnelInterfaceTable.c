/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x14018C9CC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x14026AA28 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x14011FCB8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x1401225D8 (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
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
