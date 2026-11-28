/*
 * XREFs of NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400354B8
 * Callers:
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbTable @ 0x140213CD0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x140216E00 (NtfsAcquireFcbTableShared.c)
 */

char __fastcall NtfsAcquireExclusiveFcbHoldingFcbTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 96);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
  {
    NtfsReleaseFcbTable(v5, v4);
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
    NtfsAcquireFcbTableShared(v6, v4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
  return 1;
}
