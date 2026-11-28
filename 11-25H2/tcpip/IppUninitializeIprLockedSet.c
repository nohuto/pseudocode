/*
 * XREFs of IppUninitializeIprLockedSet @ 0x14017EC44
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E510 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E5F0 (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x140115644 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(PVOID *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
