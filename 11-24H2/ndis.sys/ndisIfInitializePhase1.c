/*
 * XREFs of ?ndisIfInitializePhase1@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisIfCompartmentStateSubsystemInitialize@@YAJXZ
 *     ?ndisIfExternalProvidedInterfaceSubsystemInitialize@@YAXXZ
 *     ?ndisIfIndexAllocatorSubsystemInitialize@@YAXXZ
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 *     ?ndisIfThreadObjectSubsystemInitialize@@YAJXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 */

__int64 ndisIfInitializePhase1(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int8 (*v2)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v3)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  RtlRunOnceInitialize(&stru_140121B10);
  ndisIfInterfaceSubsystemInitialize();
  qword_140121B20 = (__int64)&qword_140121B18;
  qword_140121B18 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18;
  qword_140121B30 = (__int64)&qword_140121B28;
  qword_140121B28 = (__int64)&qword_140121B28;
  ndisIfExternalProvidedInterfaceSubsystemInitialize();
  ndisIfStackTableSubsystemInitialize();
  KeInitializeSpinLock(&qword_140121A20);
  KeInitializeTimer(&stru_1401219E0);
  KeInitializeDpc(&stru_140121A30, (PKDEFERRED_ROUTINE)ndisCmCleanupDpcRoutine, 0LL);
  stru_140121A70.Parameter = 0LL;
  stru_140121A70.List.Flink = 0LL;
  stru_140121A70.WorkerRoutine = (void (__fastcall *)(void *))ndisCmCleanupWorkRoutine;
  KeInitializeSpinLock(&SpinLock);
  ndisIfThreadObjectSubsystemInitialize();
  ndisIfCompartmentStateSubsystemInitialize();
  ndisIfIndexAllocatorSubsystemInitialize(v1, v0, v2);
  ndisIfLuidAllocatorSubsystemInitialize();
  ndisIfNdisProvidedInterfaceSubsystemInitialize();
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    ndisRegisterKnobs(&stru_14011F820, 1LL, v3, 0LL);
  }
  return 0LL;
}
