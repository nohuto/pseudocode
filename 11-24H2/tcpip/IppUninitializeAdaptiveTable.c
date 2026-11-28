/*
 * XREFs of IppUninitializeAdaptiveTable @ 0x1401152A8
 * Callers:
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140114F80 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeAdaptiveTable(__int64 a1)
{
  if ( !*(_QWORD *)(a1 + 8) )
    ExFreePoolWithTag(*(PVOID *)a1, 0);
}
