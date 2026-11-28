/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C
 * Callers:
 *     NtfsCleanIndexBuffer @ 0x1400E2234 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1400E26A8 (NtfsCleanIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x140148240 (BinarySearchIndex.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     PruneIndex @ 0x14015F320 (PruneIndex.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     InsertWithBufferSplit @ 0x1402ACF70 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  __int64 v16; // rbp
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v20; // [rsp+50h] [rbp-28h]

  v16 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      a9 = 0LL;
      v17 = a8 == *(_QWORD **)(a7 + 96);
      if ( a8 != *(_QWORD **)(a7 + 96) )
        a9 = a8 - 8;
    }
    else
    {
      v17 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
      break;
    ++a4;
    if ( v17 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a6 + 184) + 8LL,
        (int)a3,
        a4,
        (__int64 *)(*(_QWORD *)(a6 + 184) + 8LL),
        *(_QWORD *)(a6 + 184),
        *(_DWORD *)(a6 + 256),
        *(_WORD *)(a6 + 264) >> 1,
        *(void **)(a6 + 272));
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2u, (int)a3, a4);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    v18 = a9[3];
    if ( (*(_BYTE *)(v18 + 12) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, (_DWORD)a8, (_DWORD)a3, a4, a6, v18);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    a10 = 0LL;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v17 )
    v16 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    *(_DWORD *)(a6 + 184) + 8,
    (int)a3,
    a4 + 1,
    *(_QWORD *)(a6 + 184) + 8LL,
    a6,
    16 * (!v17 + 9),
    *(_WORD *)(a6 + 264) >> 1,
    *(void **)(a6 + 272),
    v16,
    v20,
    !v17,
    a10 - *((_DWORD *)a8 + 4));
  return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
