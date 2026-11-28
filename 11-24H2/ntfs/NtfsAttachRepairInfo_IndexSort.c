/*
 * XREFs of NtfsAttachRepairInfo_IndexSort @ 0x14028D850
 * Callers:
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D9A4 (NtfsAttachCorruption_IndexOrder.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexSort(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  int v11; // edx
  _QWORD *v12; // rdx
  int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx

  if ( *(_QWORD *)(a8 + 32) == -1LL )
  {
    v11 = *(unsigned __int16 *)(a6 + 264);
    LOWORD(v11) = (unsigned __int16)v11 >> 1;
    NtfsAttachCorruption_IndexOrder(
      a1,
      v11,
      (int)a3,
      1,
      *(_QWORD *)(a6 + 184) + 8LL,
      *(_QWORD *)(a6 + 184),
      *(_DWORD *)(a6 + 256),
      v11,
      *(void **)(a6 + 272));
  }
  else
  {
    v12 = a9;
    v13 = 0;
    if ( !a9 )
    {
      if ( !a7 )
        goto LABEL_13;
      v12 = (_QWORD *)(a8 - 64);
      if ( !*(_QWORD *)(a8 - 64) )
        goto LABEL_13;
    }
    v14 = v12[4];
    v15 = v12[3];
    v16 = v12[2] + *(unsigned int *)v12[2];
    while ( (*(_BYTE *)(v16 + 12) & 2) == 0 )
    {
      if ( v16 == v15 )
        goto LABEL_11;
      v16 += *(unsigned __int16 *)(v16 + 8);
      ++v13;
    }
    if ( v16 != v15 )
      goto LABEL_13;
LABEL_11:
    if ( v13 != -1 )
      NtfsAttachCorruption_IndexSort(a1, v16, (int)a3, v14, a6, v14, v13);
    else
LABEL_13:
      NtfsAttachCorruption_IndexOrder(
        a1,
        *(_DWORD *)(a6 + 184) + 8,
        (int)a3,
        1,
        *(_QWORD *)(a6 + 184) + 8LL,
        *(_QWORD *)(a6 + 184),
        *(_DWORD *)(a6 + 256),
        *(_WORD *)(a6 + 264) >> 1,
        *(void **)(a6 + 272));
  }
  return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
