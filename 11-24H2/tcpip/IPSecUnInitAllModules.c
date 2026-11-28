/*
 * XREFs of IPSecUnInitAllModules @ 0x1402655F8
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x14013EF68 (WfpDestroyFastRWLock.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401743B0 (WfpDestroyNPagedLookasideList.c)
 *     WfpCleanupTimerManager @ 0x14017499C (WfpCleanupTimerManager.c)
 *     IPSecShutdownPacketProcessingModule @ 0x140187A8C (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x14018B7A0 (IPSecShutdownNsConnectionModule.c)
 *     IPSecShutdownSchedulerModule @ 0x14018E468 (IPSecShutdownSchedulerModule.c)
 *     TlgUnregisterAggregateProvider @ 0x14025FDB8 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1402677CC (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x14026A6C0 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x14026B38C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x14026C1F8 (IPsecFwdStateShutdown.c)
 *     IPSecShutDownCryptoService @ 0x14026D310 (IPSecShutDownCryptoService.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140270530 (IPSecDeregisterOffloadNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  __int64 v2; // rdx

  IPSecShutdownSchedulerModule(a1 + 103);
  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  if ( a1[101] )
  {
    IPSecDeregisterOffloadNlClient();
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  IPSecShutDownCryptoService();
  if ( a1[2] )
  {
    if ( qword_14022DBC0 )
      PplDestroyLookasideList((char *)qword_14022DBC0, 0x6F727449u);
    if ( qword_14022DBC8 )
      PplDestroyLookasideList((char *)qword_14022DBC8, 0x69727449u);
    if ( qword_14022DBD0 )
      PplDestroyLookasideList((char *)qword_14022DBD0, 0x6F757449u);
    if ( qword_14022DBD8 )
      PplDestroyLookasideList((char *)qword_14022DBD8, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( engineHandle )
    {
      FwpmEngineClose0(engineHandle);
      engineHandle = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_14022DCC0);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( qword_14022D1E0 )
      IoFreeWorkItem(qword_14022D1E0);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_14022CFC8);
  WfpCleanupTimerManager((__int64)dword_14022CEC0);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_14022DC00);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_140229608);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v2);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
