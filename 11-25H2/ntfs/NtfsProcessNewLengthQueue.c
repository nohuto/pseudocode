/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x140217680
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1402176D0 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) == 0 || a2 )
  {
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  else
  {
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL), a3);
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  return result;
}
