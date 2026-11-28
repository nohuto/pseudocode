/*
 * XREFs of IPsecShutdown2STunnelInterfaceTable @ 0x14018C82C
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x14026B38C (IPSecShutDownTunnelModule.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 */

void IPsecShutdown2STunnelInterfaceTable()
{
  if ( gIPsecS2STunnelInterfaceTableInit )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
    NdisFreeRWLock(gIPsecS2STunnelInterfaceTableLock);
    gIPsecS2STunnelInterfaceTableLock = 0LL;
    gIPsecS2STunnelInterfaceTableInit = 0;
  }
}
