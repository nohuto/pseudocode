/*
 * XREFs of IPSecInitializeTunnelModule @ 0x14026AA28
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x140174168 (WfpCreateLookasideListSimple.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C7BC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecShutDownTunnelModule @ 0x14026B38C (IPSecShutDownTunnelModule.c)
 *     WfpRegisterNlClient @ 0x140271908 (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  const char *v9; // rdx
  __int64 inited; // rax
  __int64 v11; // rdi

  v4 = 0LL;
  if ( *a1 )
    return v4;
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         (int)&gIPSecNPIClientGuid,
         258,
         a3,
         a4,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)RawNlClientAddInterface,
         1,
         &gIPSecNPIClientInfo);
  if ( v6 )
  {
    v8 = v6;
    v9 = "IPSecInitializeTunnelModule";
  }
  else
  {
    gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
    if ( gTunnelStackBlock )
    {
      WfpCreateLookasideListSimple(&stru_14022D9C0, 0x98uLL, 0x69735249u);
      gIPSecRequestSetSessionInfoLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_14022DA40, 0x178uLL, 0x64735249u);
      gIPSecSendTunnelDatagramCtxLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_14022DAC0, 0x178uLL, 0x64725049u);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
      inited = IPsecInitS2STunnelInterfaceTable();
      goto LABEL_8;
    }
    v8 = -1073741801;
    v9 = "NetioAllocateAndInitializeStackBlock";
  }
  inited = WfpReportSysErrorAsNtStatus(v7, (int)v9, v8);
LABEL_8:
  v11 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v11, "IPSecInitializeTunnelModule", 317LL);
  }
  return v11;
}
