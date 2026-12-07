/*
 * XREFs of MiFreeReservationRuns
 * Callers:
 *     MiReserveWorkingSetSwapSpace
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     MiFreeReservationRun
 */

void __fastcall MiFreeReservationRuns(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 i; // rbx

  v2 = a2 + 80;
  for ( i = a2; i < v2; i += 16LL )
  {
    MiFreeReservationRun(a1, i);
  }
}
