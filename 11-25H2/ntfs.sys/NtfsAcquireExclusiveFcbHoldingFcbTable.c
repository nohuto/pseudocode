/*
 * XREFs of NtfsAcquireExclusiveFcbHoldingFcbTable
 * Callers:
 *     NtfsCreateFcb
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbTableShared
 *     NtfsReleaseFcbTable
 */

char __fastcall NtfsAcquireExclusiveFcbHoldingFcbTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+20h] [rbp-18h]

  v8 = 1;
  v4 = *(_QWORD *)(a2 + 96);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
  if ( !(unsigned __int8)NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3LL, v8) )
  {
    NtfsReleaseFcbTable(v5, v4);
    LOBYTE(v9) = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1LL, v9);
    NtfsAcquireFcbTableShared(v6, v4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
  return 1;
}
