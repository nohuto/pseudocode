/*
 * XREFs of TxfTryToGrowTops
 * Callers:
 *     TxfAllocateTopsRange
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfExtendTopsStream
 */

__int64 __fastcall TxfTryToGrowTops(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ecx

  if ( a1 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 192LL) + 356LL);
    if ( v5 >= 0x40000 )
    {
      v6 = -(v5 >> 12) & ((v5 >> 12) + a3 - 1);
    }
    else
    {
      v6 = (a3 + 63) & 0xFFFFFFC0;
    }
    TxfExtendTopsStream(a1, a2, v6 + *(_DWORD *)(a2 + 304));
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341F40u);
    }
    return 3221225853LL;
  }
}
