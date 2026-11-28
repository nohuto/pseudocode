/*
 * XREFs of IPSecShutDownTunnelModule @ 0x14026B38C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTunnelModule @ 0x14026AA28 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1401741A0 (WfpDestroyNPagedLookasideList.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x14018C82C (IPsecShutdown2STunnelInterfaceTable.c)
 *     WfpDeregisterNlClient @ 0x1402718E0 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x140271AAC (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_14022F860 )
    {
      WfpDeregisterNlClient(&gIPSecNPIClientInfo);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_14022F860 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_14022D9C0);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_14022DA40);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_14022DAC0);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    IPsecShutdown2STunnelInterfaceTable();
    *a1 = 0;
  }
}
