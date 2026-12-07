/*
 * XREFs of IPsecShutdown2STunnelInterfaceTable
 * Callers:
 *     IPSecShutDownTunnelModule
 * Callees:
 *     WfpHashtableDestroy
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
