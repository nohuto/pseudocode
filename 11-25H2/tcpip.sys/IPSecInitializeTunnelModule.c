/*
 * XREFs of IPSecInitializeTunnelModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPsecInitS2STunnelInterfaceTable
 *     IPSecShutDownTunnelModule
 *     WfpCreateLookasideListSimple
 *     WfpRegisterNlClient
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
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
  {
    return v4;
  }
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         &gIPSecNPIClientGuid,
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
         gIPSecNPIClientInfo);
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
      WfpCreateLookasideListSimple(&stru_14022D9C0, 0x98uLL, 'isRI');
      gIPSecRequestSetSessionInfoLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_14022DA40, 0x178uLL, 'dsRI');
      gIPSecSendTunnelDatagramCtxLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_14022DAC0, 0x178uLL, 'drPI');
      gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
      inited = IPsecInitS2STunnelInterfaceTable();
      goto LABEL_8;
    }
    v8 = -1073741801;
    v9 = "NetioAllocateAndInitializeStackBlock";
  }
  inited = WfpReportSysErrorAsNtStatus(v7, v9, v8);
LABEL_8:
  v11 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v11, "IPSecInitializeTunnelModule", 317LL);
  }
  return v11;
}
