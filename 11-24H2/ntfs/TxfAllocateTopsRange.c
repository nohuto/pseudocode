/*
 * XREFs of TxfAllocateTopsRange @ 0x14010F970
 * Callers:
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     TxfDirectlyAllocateTopsRange @ 0x14010FBBC (TxfDirectlyAllocateTopsRange.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfTryToGrowTops @ 0x1401119D0 (TxfTryToGrowTops.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1401F48F0 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 */

__int64 __fastcall TxfAllocateTopsRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6,
        _WORD *a7)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  ULONG v11; // r14d
  __int64 v12; // r8
  __int64 v13; // rcx
  ULONG ClearBits; // eax
  __int64 v15; // rsi
  __int16 v16; // cx
  _DWORD *v17; // r8
  unsigned __int64 v18; // rdx
  int TopsRange; // edi
  __int64 v20; // rcx
  struct _ERESOURCE *v21; // rcx

  v9 = *(_QWORD *)(a2 + 320);
  v10 = v9 + 280;
  v11 = a4 >> 12;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 368), 1u);
  LOBYTE(v12) = 1;
  NtfsAcquireScbPagingResourceExclusive(a1, *(_QWORD *)(v9 + 280), v12);
  NtfsAcquireResourceExclusive(v13, *(_QWORD *)(*(_QWORD *)(v9 + 280) + 184LL), 1u);
  if ( a1 )
    NtfsProcessUsnRecordsForCommit(a1);
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v9 + 304), v11, *(_DWORD *)(v9 + 296));
    v15 = ClearBits;
    if ( ClearBits != -1 && ClearBits >= *(_DWORD *)(v9 + 296) )
      break;
    if ( ClearBits != -1 )
    {
      v16 = *(_WORD *)(v9 + 352) + 1;
      *(_WORD *)(v9 + 352) = v16;
      if ( v16 != 128 )
        break;
      v17 = *(_DWORD **)(v9 + 328);
      v18 = (unsigned __int64)*(unsigned int *)(v9 + 320) >> 5;
      if ( v18 )
      {
        if ( ((unsigned __int8)v17 & 4) != 0 )
        {
          *v17 = -1;
          if ( --v18 )
          {
            ++v17;
            goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          memset(v17, 0xFFu, 8 * (v18 >> 1));
          if ( (v18 & 1) != 0 )
            v17[v18 - 1] = -1;
        }
      }
      *(_WORD *)(v9 + 352) = 1;
      break;
    }
    TopsRange = TxfTryToGrowTops(a1, v9, v11);
    if ( TopsRange < 0 )
      goto LABEL_17;
  }
  TopsRange = TxfSatisfyFlushForTopsRange(a1);
  if ( TopsRange >= 0 )
  {
    *a5 = v15 << 12;
    *a6 = v11 << 12;
    *a7 = *(_WORD *)(v9 + 352);
    *(_DWORD *)(v9 + 296) = v15 + v11;
    TopsRange = TxfDirectlyAllocateTopsRange(v9, a3, v15, v11, 1);
  }
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v10 + 16LL));
  v20 = *(_QWORD *)(*(_QWORD *)v10 + 184LL);
  if ( *(_WORD *)v20 == 1794 )
    v21 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 104) + 64LL);
  else
    v21 = *(struct _ERESOURCE **)(v20 + 8);
  ExReleaseResourceLite(v21);
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 368));
  return (unsigned int)TopsRange;
}
