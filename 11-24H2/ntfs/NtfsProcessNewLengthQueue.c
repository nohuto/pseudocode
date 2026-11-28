/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x140217760
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E0EC (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1402177B0 (NtOfsPostNewLength.c)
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
