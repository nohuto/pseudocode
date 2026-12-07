/*
 * XREFs of IPSecInitAllModules
 * Callers:
 *     IpSecEntry
 * Callees:
 *     IPSecCalloutsRegister
 *     IPsecFwdStateInit
 *     IPSecInitializeCryptoService
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializePacketContextModule
 *     IPSecInitializePacketProcessingModule
 *     IPSecInitializeSaStoreModule
 *     IPSecInitializeSchedulerModule
 *     IPSecInitializeTaskOffloadModule
 *     IPSecInitializeTunnelModule
 *     IPSecInitializeUpcallModule
 *     IPSecInitializeWorkItemManagementModule
 *     IPSecInitIsRunningOnXboxOne
 *     IPsecInitMasterHashTable
 *     IPSecUnInitAllModules
 *     memset
 *     TlgRegisterAggregateProvider
 *     WfpCreateLookasideListSimple
 *     WfpInitializeTimerManager
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_14022CE80);
  if ( inited )
  {
    goto LABEL_23;
  }
  v3 = FwpmEventProviderCreate0(2LL, (__int64)&gIPsecEventDiagHandle);
  if ( !v3 )
  {
    TlgRegisterAggregateProvider(byte_140229608);
LABEL_6:
    inited = IPSecInitializeCryptoService();
    if ( inited )
    {
      goto LABEL_23;
    }
    *a1 = 1;
    inited = IPsecInitMasterHashTable(a1 + 1);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializeSaStoreModule();
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializeTaskOffloadModule(a1 + 101, v9, v10, v11);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializeUpcallModule(a1 + 96);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializePacketContextModule(a1 + 2);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializePacketProcessingModule();
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPSecInitializeTunnelModule(a1 + 98, v12, v13, v14);
    if ( inited )
    {
      goto LABEL_23;
    }
    inited = IPsecFwdStateInit();
    if ( inited )
    {
      goto LABEL_23;
    }
    if ( !a1[99] )
    {
      WfpCreateLookasideListSimple(&stru_14022DB40, 0x50uLL, 'cnpI');
      a1[99] = 1;
    }
    inited = IPSecInitializeNsConnectionModule(a1 + 100);
    if ( inited )
    {
      goto LABEL_23;
    }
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
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  v5 = WfpReportSysErrorAsNtStatus(v4, "FwpmEventProviderCreate0", v3);
  inited = v5;
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = 65LL;
  v7 = "IPSecDiagEventInit";
  v8 = v5;
LABEL_29:
  WfpReportErrorIPSec(v8, v7, v6);
LABEL_23:
  IPSecUnInitAllModules(a1);
LABEL_24:
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPSecInitAllModules", 342LL);
  }
  return inited;
}
