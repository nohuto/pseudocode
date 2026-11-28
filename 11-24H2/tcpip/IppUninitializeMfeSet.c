/*
 * XREFs of IppUninitializeMfeSet @ 0x140185078
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1401153A4 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  TtDestroyTable(P[4]);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
