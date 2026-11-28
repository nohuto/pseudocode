/*
 * XREFs of NtfsBackoutFailedLinkRemove @ 0x1400C72D0
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 */

__int64 __fastcall NtfsBackoutFailedLinkRemove(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  __int64 result; // rax
  unsigned int *MatchingLcbPair; // r9
  _DWORD *v9; // rcx
  int v10; // r10d

  result = ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x40000);
  if ( (*v9 & 2) == 0 && (*a6 & 0x40) == 0 )
  {
    result = ClearFlagInterlocked((unsigned int *)(a5 + 200), 2);
    a6[1] &= ~4u;
  }
  if ( (a6[1] & 0x41) != 0 && (*a6 & 0x20) == 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a5 + 184) + 4LL) &= ~0x20u;
        if ( (*(_DWORD *)(a3 + 4) & 1) == 0
          && (MatchingLcbPair || (MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair((_QWORD *)a3)) != 0LL) )
        {
          ClearFlagInterlocked(MatchingLcbPair + 1, v10);
        }
      }
      ClearFlagInterlocked((unsigned int *)(a3 + 4), v10);
    }
    result = *(_QWORD *)(a5 + 184);
    *(_WORD *)(result + 188) += v10;
    a6[1] &= 0xBEu;
  }
  return result;
}
