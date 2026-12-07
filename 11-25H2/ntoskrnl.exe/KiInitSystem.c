/*
 * XREFs of KiInitSystem
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeAbInitialize
 *     KiForceSymbolReferences
 *     KiInitializeIdleProcess
 */

void **__fastcall KiInitSystem(struct _KPROCESS *a1)
{
  int v2; // r8d

  if ( KiForceSymbolReferencesTrigger )
  {
    KiForceSymbolReferences();
  }
  LODWORD(xmmword_1412018F0) = 0;
  qword_140F23618 = (__int64)&KeBugCheckCallbackListHead;
  KeBugCheckCallbackListHead = (__int64)&KeBugCheckCallbackListHead;
  qword_140F22FB8 = (__int64)&KeBugCheckReasonCallbackListHead;
  KeBugCheckReasonCallbackListHead = &KeBugCheckReasonCallbackListHead;
  qword_140F22F98 = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  KeBugCheckAddRemovePagesCallbackListHead = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  qword_140F22FA8 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  qword_140F232E8 = (__int64)&KiProfileListHead;
  KiProfileListHead = (__int64)&KiProfileListHead;
  qword_140F232F8 = (__int64)&KiProfileSourceListHead;
  KiProfileSourceListHead = (__int64)&KiProfileSourceListHead;
  KiSwapEvent.Header.WaitListHead.Blink = &KiSwapEvent.Header.WaitListHead;
  KiSwapEvent.Header.WaitListHead.Flink = &KiSwapEvent.Header.WaitListHead;
  *(_QWORD *)&KeServiceDescriptorTable = &KiServiceTable;
  LODWORD(xmmword_1412018D0) = KiServiceLimit;
  *((_QWORD *)&xmmword_1412018D0 + 1) = &KiArgumentTable;
  KiBalanceSetManagerPeriodicDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiBalanceSetManagerDeferredRoutine;
  KiBalanceSetManagerPeriodicDpc.DeferredContext = &KiBalanceSetManagerPeriodicEvent;
  qword_140F23210 = (__int64)&qword_140F23208;
  qword_140F23208 = (__int64)&qword_140F23208;
  KiStackProtectNotifyEvent.Header.WaitListHead.Blink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  KiStackProtectNotifyEvent.Header.WaitListHead.Flink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  KeBugCheckCallbackLock = 0LL;
  LOWORD(KiSwapEvent.Header.Lock) = 1;
  KiSwapEvent.Header.Size = 6;
  KiSwapEvent.Header.SignalState = 0;
  KiProcessInSwapListHead = 0LL;
  KiProcessOutSwapListHead = 0LL;
  KiStackInSwapListHead = 0LL;
  KeServiceDescriptorTableShadow[0] = KeServiceDescriptorTable;
  xmmword_140FC82D0 = xmmword_1412018D0;
  *(_OWORD *)&AddressWithinSection = xmmword_1412018E0;
  xmmword_140FC82F0 = xmmword_1412018F0;
  KeServiceDescriptorTableFilter[0] = KeServiceDescriptorTable;
  xmmword_140FC83D0 = xmmword_1412018D0;
  xmmword_140FC83E0 = xmmword_1412018E0;
  xmmword_140FC83F0 = xmmword_1412018F0;
  KiBalanceSetManagerPeriodicDpc.TargetInfoAsUlong = 275;
  KiBalanceSetManagerPeriodicDpc.DpcData = 0LL;
  KiBalanceSetManagerPeriodicDpc.ProcessorHistory = 0LL;
  KiBalanceSetManagerPeriodicEvent = 1;
  byte_140F23202 = 6;
  dword_140F23204 = 0;
  LOWORD(KiStackProtectNotifyEvent.Header.Lock) = 0;
  KiStackProtectNotifyEvent.Header.Size = 6;
  KiStackProtectNotifyEvent.Header.SignalState = 0;
  KeAbInitialize();
  KiDynamicProcessorLock.Count = v2;
  KiDynamicProcessorLock.Owner = 0LL;
  KiDynamicProcessorLock.Contention = 0;
  LOWORD(KiDynamicProcessorLock.Event.Header.Lock) = v2;
  KiDynamicProcessorLock.Event.Header.Size = 6;
  KiDynamicProcessorLock.Event.Header.SignalState = 0;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Blink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Flink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Blink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Flink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  qword_140F232B8 = (__int64)KiSetVirtualHeteroClockIntervalRequestDpcRoutine;
  qword_140F23288 = (__int64)&KiProcessListHead;
  KiProcessListHead = (__int64)&KiProcessListHead;
  KiDynamicMemoryLock.Count = v2;
  KiDynamicMemoryLock.Owner = 0LL;
  KiDynamicMemoryLock.Contention = 0;
  LOWORD(KiDynamicMemoryLock.Event.Header.Lock) = v2;
  KiDynamicMemoryLock.Event.Header.Size = 6;
  KiDynamicMemoryLock.Event.Header.SignalState = 0;
  LODWORD(KiSetVirtualHeteroClockIntervalRequestDpc) = 531;
  qword_140F232C0 = 0LL;
  qword_140F232D8 = 0LL;
  qword_140F232B0 = 0LL;
  return KiInitializeIdleProcess(a1);
}
