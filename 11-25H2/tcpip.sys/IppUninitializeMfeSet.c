/*
 * XREFs of IppUninitializeMfeSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCreateCompartment
 * Callees:
 *     TtDestroyTable
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  TtDestroyTable(P[4]);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 'fmPI');
}
