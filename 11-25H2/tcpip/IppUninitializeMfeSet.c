/*
 * XREFs of IppUninitializeMfeSet @ 0x140184E68
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E510 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E5F0 (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x140115644 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  TtDestroyTable(P[4]);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
