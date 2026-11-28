/*
 * XREFs of IppUninitializeAdaptiveTable @ 0x140115548
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140115220 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E510 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E5F0 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeAdaptiveTable(__int64 a1)
{
  if ( !*(_QWORD *)(a1 + 8) )
    ExFreePoolWithTag(*(PVOID *)a1, 0);
}
