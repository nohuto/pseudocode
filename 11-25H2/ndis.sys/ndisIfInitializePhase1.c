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

  RtlRunOnceInitialize(&stru_140132CB8);
  ndisIfInterfaceSubsystemInitialize();
  qword_140132CC8 = (__int64)&qword_140132CC0;
  qword_140132CC0 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0;
  qword_140132CD8 = (__int64)&qword_140132CD0;
  qword_140132CD0 = (__int64)&qword_140132CD0;
  ndisIfExternalProvidedInterfaceSubsystemInitialize();
  ndisIfStackTableSubsystemInitialize();
  KeInitializeSpinLock(&qword_140132B88);
  KeInitializeTimer(&stru_140132B90);
  KeInitializeDpc(&stru_140132BD0, (PKDEFERRED_ROUTINE)ndisCmCleanupDpcRoutine, 0LL);
  stru_140132C18.Parameter = 0LL;
  stru_140132C18.List.Flink = 0LL;
  stru_140132C18.WorkerRoutine = (void (__fastcall *)(void *))ndisCmCleanupWorkRoutine;
  KeInitializeSpinLock(&SpinLock);
  ndisIfThreadObjectSubsystemInitialize();
  ndisIfCompartmentStateSubsystemInitialize();
  ndisIfIndexAllocatorSubsystemInitialize(v1, v0, v2);
  ndisIfLuidAllocatorSubsystemInitialize();
  ndisIfNdisProvidedInterfaceSubsystemInitialize();
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    ndisRegisterKnobs(&stru_140122820, 1LL, v3, 0LL);
  }
  return 0LL;
}
