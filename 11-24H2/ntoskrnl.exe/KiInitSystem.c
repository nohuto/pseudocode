/*
 * XREFs of KiInitSystem
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     Feature_Servicing_InlinePreWakeupPriorityBoosting__private_IsEnabledDeviceUsageNoInline
 *     KiForceSymbolReferences
 *     KiInitializeIdleProcess
 */

void **__fastcall KiInitSystem(struct _KPROCESS *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  int IsEnabledDeviceUsageNoInline; // eax

  if ( KiForceSymbolReferencesTrigger )
  {
    KiForceSymbolReferences();
  }
  v2 = 1024LL;
  LODWORD(xmmword_1412018F0) = 0;
  qword_140F23828 = (__int64)&KeBugCheckCallbackListHead;
  KeBugCheckCallbackListHead = (__int64)&KeBugCheckCallbackListHead;
  qword_140F23858 = (__int64)&KeBugCheckReasonCallbackListHead;
  KeBugCheckReasonCallbackListHead = &KeBugCheckReasonCallbackListHead;
  qword_140F23838 = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  KeBugCheckAddRemovePagesCallbackListHead = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  qword_140F23848 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  qword_140F23248 = (__int64)&KiProfileListHead;
  KiProfileListHead = (__int64)&KiProfileListHead;
  qword_140F23258 = (__int64)&KiProfileSourceListHead;
  KiProfileSourceListHead = (__int64)&KiProfileSourceListHead;
  KiSwapEvent.Header.WaitListHead.Blink = &KiSwapEvent.Header.WaitListHead;
  KiSwapEvent.Header.WaitListHead.Flink = &KiSwapEvent.Header.WaitListHead;
  *(_QWORD *)&KeServiceDescriptorTable = KiServiceTable;
  LODWORD(xmmword_1412018D0) = KiServiceLimit;
  *((_QWORD *)&xmmword_1412018D0 + 1) = &KiArgumentTable;
  KiBalanceSetManagerPeriodicDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiBalanceSetManagerDeferredRoutine;
  KiBalanceSetManagerPeriodicDpc.DeferredContext = &KiBalanceSetManagerPeriodicEvent;
  qword_140F23150 = (__int64)&qword_140F23148;
  qword_140F23148 = (__int64)&qword_140F23148;
  KiStackProtectNotifyEvent.Header.WaitListHead.Blink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  KiStackProtectNotifyEvent.Header.WaitListHead.Flink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  v3 = &KiAbTreeArray;
  KeBugCheckCallbackLock = 0LL;
  LOWORD(KiSwapEvent.Header.Lock) = 1;
  KiSwapEvent.Header.Size = 6;
  KiSwapEvent.Header.SignalState = 0;
  KiProcessInSwapListHead = 0LL;
  KiProcessOutSwapListHead = 0LL;
  KiStackInSwapListHead = 0LL;
  KeServiceDescriptorTableShadow[0] = KeServiceDescriptorTable;
  xmmword_140FC8290 = xmmword_1412018D0;
  *(_OWORD *)&AddressWithinSection = xmmword_1412018E0;
  xmmword_140FC82B0 = xmmword_1412018F0;
  KeServiceDescriptorTableFilter[0] = KeServiceDescriptorTable;
  xmmword_140FC83D0 = xmmword_1412018D0;
  xmmword_140FC83E0 = xmmword_1412018E0;
  xmmword_140FC83F0 = xmmword_1412018F0;
  KiBalanceSetManagerPeriodicDpc.TargetInfoAsUlong = 275;
  KiBalanceSetManagerPeriodicDpc.DpcData = 0LL;
  KiBalanceSetManagerPeriodicDpc.ProcessorHistory = 0LL;
  KiBalanceSetManagerPeriodicEvent = 1;
  byte_140F23142 = 6;
  dword_140F23144 = 0;
  LOWORD(KiStackProtectNotifyEvent.Header.Lock) = 0;
  KiStackProtectNotifyEvent.Header.Size = 6;
  KiStackProtectNotifyEvent.Header.SignalState = 0;
  do
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3 += 8;
    --v2;
  }
  while ( v2 );
  IsEnabledDeviceUsageNoInline = Feature_Servicing_InlinePreWakeupPriorityBoosting__private_IsEnabledDeviceUsageNoInline(0LL);
  KiDynamicProcessorLock.Count = 1;
  KiDynamicProcessorLock.Owner = 0LL;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Blink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Flink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiAbpInlinePreWakeupPriorityBoosting = IsEnabledDeviceUsageNoInline != 0;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Blink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Flink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  KiSetVirtualHeteroClockIntervalRequestDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiSetVirtualHeteroClockIntervalRequestDpcRoutine;
  qword_140F231C8 = (__int64)&KiProcessListHead;
  KiProcessListHead = (__int64)&KiProcessListHead;
  KiDynamicProcessorLock.Contention = 0;
  LOWORD(KiDynamicProcessorLock.Event.Header.Lock) = 1;
  KiDynamicProcessorLock.Event.Header.Size = 6;
  KiDynamicProcessorLock.Event.Header.SignalState = 0;
  KiDynamicMemoryLock.Count = 1;
  KiDynamicMemoryLock.Owner = 0LL;
  KiDynamicMemoryLock.Contention = 0;
  LOWORD(KiDynamicMemoryLock.Event.Header.Lock) = 1;
  KiDynamicMemoryLock.Event.Header.Size = 6;
  KiDynamicMemoryLock.Event.Header.SignalState = 0;
  KiSetVirtualHeteroClockIntervalRequestDpc.TargetInfoAsUlong = 531;
  KiSetVirtualHeteroClockIntervalRequestDpc.DeferredContext = 0LL;
  KiSetVirtualHeteroClockIntervalRequestDpc.DpcData = 0LL;
  KiSetVirtualHeteroClockIntervalRequestDpc.ProcessorHistory = 0LL;
  return KiInitializeIdleProcess(a1);
}
