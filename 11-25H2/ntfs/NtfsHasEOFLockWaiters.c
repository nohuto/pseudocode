/*
 * XREFs of NtfsHasEOFLockWaiters @ 0x1400353B0
 * Callers:
 *     NtfsZeroData @ 0x14024CC9C (NtfsZeroData.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasEOFLockWaiters(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  bool v6; // bl

  v2 = a2 + 120;
  v4 = a2 + 160;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v6 = (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2)
    && *(_QWORD *)(a2 + 128) != a2 + 128;
  FsRtlReleaseHeaderMutex(v2, v4);
  return v6;
}
