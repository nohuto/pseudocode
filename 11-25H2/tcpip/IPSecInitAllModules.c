/*
 * XREFs of IPSecInitAllModules @ 0x1402653C0
 * Callers:
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x140174168 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x14017481C (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x140187510 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x14018D460 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecInitializeSchedulerModule @ 0x14018DF28 (IPSecInitializeSchedulerModule.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x14025FC8C (TlgRegisterAggregateProvider.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecCalloutsRegister @ 0x140267528 (IPSecCalloutsRegister.c)
 *     IPSecInitializeNsConnectionModule @ 0x1402691D0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x14026A1C4 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x14026A574 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x14026AA28 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x14026B474 (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x14026BE1C (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x14026D16C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x14026D598 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x14026DBD8 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x14026EF04 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  const char *v7; // rdx
  int v8; // ecx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_14022CE80);
  if ( inited )
    goto LABEL_23;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( !v3 )
  {
    TlgRegisterAggregateProvider(&unk_140229608);
LABEL_6:
    inited = IPSecInitializeCryptoService();
    if ( inited )
      goto LABEL_23;
    *a1 = 1;
    inited = IPsecInitMasterHashTable(a1 + 1);
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializeSaStoreModule();
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializeTaskOffloadModule(a1 + 101);
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializeUpcallModule(a1 + 96);
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializePacketContextModule(a1 + 2);
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializePacketProcessingModule();
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
    if ( inited )
      goto LABEL_23;
    inited = IPSecInitializeTunnelModule(a1 + 98);
    if ( inited )
      goto LABEL_23;
    inited = IPsecFwdStateInit();
    if ( inited )
      goto LABEL_23;
    if ( !a1[99] )
    {
      WfpCreateLookasideListSimple(&stru_14022DB40, 0x50uLL, 0x636E7049u);
      a1[99] = 1;
    }
    inited = IPSecInitializeNsConnectionModule(a1 + 100);
    if ( inited )
      goto LABEL_23;
    if ( a1[102] || (inited = IPSecCalloutsRegister()) != 0 )
    {
      if ( inited )
      {
        v6 = 524LL;
        v7 = "IPSecInitializeCalloutModule";
        v8 = inited;
        goto LABEL_29;
      }
    }
    else
    {
      a1[102] = 1;
    }
    inited = IPSecInitializeSchedulerModule(a1 + 103);
    if ( !inited )
      goto LABEL_24;
    goto LABEL_23;
  }
  v5 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
  inited = v5;
  if ( !v5 )
    goto LABEL_6;
  v6 = 65LL;
  v7 = "IPSecDiagEventInit";
  v8 = v5;
LABEL_29:
  WfpReportErrorIPSec(v8, v7, v6);
LABEL_23:
  IPSecUnInitAllModules(a1);
LABEL_24:
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecInitAllModules", 342LL);
  return inited;
}
