/*
 * XREFs of MiProcessWsInSwapRanges
 * Callers:
 *     MiInSwapPrefetchProcessCursor
 *     MiProcessWsInSwapSupport
 * Callees:
 *     KeLeaveGuardedRegion
 *     MiReleaseOutSwapReservations
 *     MmPrefetchVirtualMemory
 */

void __fastcall MiProcessWsInSwapRanges(ULONG_PTR *a1, unsigned __int64 a2, char a3)
{
  int v6; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int v8; // r9d

  if ( (a3 & 8) == 0 )
  {
    v6 = 4157;
    if ( (a3 & 2) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v6 = 13117;
      --CurrentThread->SpecialApcDisable;
    }
    v8 = v6 | 0x10000;
    if ( (a3 & 4) == 0 )
    {
      v8 = v6;
    }
    MmPrefetchVirtualMemory(
      -(__int64)(*a1 < 0xFFFF800000000000uLL),
      ((__int64)(a2 - (_QWORD)a1) >> 4) + 1,
      (__int64)a1,
      v8);
    if ( (a3 & 2) != 0 )
    {
      KeLeaveGuardedRegion();
    }
  }
  if ( (a3 & 1) == 0 )
  {
    MiReleaseOutSwapReservations(a1, a2);
  }
}
