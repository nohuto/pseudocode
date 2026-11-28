/*
 * XREFs of IppUninitializeIprLockedSet @ 0x14017EE54
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1401153A4 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(PVOID *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
