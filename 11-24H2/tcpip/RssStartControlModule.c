/*
 * XREFs of RssStartControlModule @ 0x14028A270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartControlModule()
{
  NTSTATUS result; // eax

  qword_14022EFA8 = (__int64)&RssBindingList;
  RssBindingList = &RssBindingList;
  KeInitializeMutex(&RssBindingListMutex, 1u);
  qword_14022F018 = (__int64)&RssAdapterList;
  RssAdapterList = (__int64)&RssAdapterList;
  KeInitializeSpinLock(&RssAdapterListLock);
  RssBindingWorkQueueInitialized = 0;
  result = NmrRegisterProvider(&RssControlProviderNotify, 0LL, &RssControlProviderHandle);
  if ( result >= 0 )
  {
    result = NetioInitializeWorkQueue(&RssBindingWorkQueue, RssBindingWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( result >= 0 )
      RssBindingWorkQueueInitialized = 1;
  }
  RssStartedModules |= 1uLL;
  return result;
}
