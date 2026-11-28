/*
 * XREFs of PruneIndex @ 0x14015F240
 * Callers:
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     DeleteIndexBuffer @ 0x14020AF6C (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1402108F8 (NtfsCreateIndex.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v7; // r12
  unsigned int *v11; // r9
  __int64 result; // rax
  LARGE_INTEGER *v13; // r14
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  LARGE_INTEGER v16; // rax
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-88h]
  unsigned __int64 v24; // [rsp+B8h] [rbp+10h]
  LARGE_INTEGER *v25; // [rsp+C0h] [rbp+18h]

  v4 = a3[38];
  v6 = *(_QWORD *)(a2 + 192);
  v7 = 0LL;
  v11 = (unsigned int *)(*(_QWORD *)(v4 + 8) + 24LL);
  *(_QWORD *)a4 = 0LL;
  result = *v11;
  do
  {
    if ( (*((_BYTE *)v11 + result + 12) & 2) == 0 )
      goto LABEL_3;
    if ( *(_QWORD *)v4 )
    {
      CcUnpinData(*(PVOID *)v4);
      *(_QWORD *)v4 = 0LL;
    }
    result = DeleteIndexBuffer(a1);
    v4 -= 64LL;
    if ( v4 == a3[12] )
    {
      result = FindMoveableIndexRoot(a1, a2, a3);
      v7 = result;
    }
    v11 = *(unsigned int **)(v4 + 16);
    v13 = *(LARGE_INTEGER **)(v4 + 8);
    a3[38] = v4;
    v14 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)a4 = v14;
    if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
      goto LABEL_3;
    result = *v11;
    v15 = (unsigned __int64)v11 + result;
    if ( (unsigned int *)v14 != (unsigned int *)((char *)v11 + result) )
    {
      if ( v15 < (unsigned __int64)v11 || v15 + 16 > (unsigned __int64)v11 + v11[2] )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          1320260,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12700142544LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142544u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320260LL);
      }
      do
      {
        *(_QWORD *)a4 = v15;
        v15 += *(unsigned __int16 *)(v15 + 8);
        v24 = v15;
        if ( v15 < (unsigned __int64)v11 || v15 + 16 > (unsigned __int64)v11 + v11[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 184) + 8LL,
            1320271,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1280014254FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14254Fu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320271LL);
        }
        if ( !*(_WORD *)(v15 + 8) )
        {
          NtfsAttachRepairInfo_IndexOffset(a1, v23, a2, (__int64)a3, v4, 0LL, v15);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14255Bu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320283LL);
        }
      }
      while ( (*(_BYTE *)(v15 + 12) & 2) == 0 );
      if ( v4 == a3[12] )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
        v18 = *(_QWORD *)(a2 + 184);
        if ( a3[6] )
          v19 = *(unsigned int *)(a3[4] + 16LL);
        else
          v19 = *(unsigned int *)(v18 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
          v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v18 + 96) + 360LL),
          a3 + 2);
        v20 = *(_QWORD *)(a2 + 184);
        v21 = *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL);
        if ( a3[6] )
          v22 = *(unsigned int *)(a3[4] + 16LL);
        else
          v22 = *(unsigned int *)(v20 + 8);
        v17 = v24;
        v25 = (LARGE_INTEGER *)a3[1];
        v25[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v6 + 48),
                   (void *)a3[2],
                   17,
                   (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                   8,
                   17,
                   (__int64 *)(*(unsigned __int16 *)(v24 + 8) + v24 - 8),
                   8,
                   v22 << v21,
                   (unsigned __int16)v7 - (unsigned __int16)v25,
                   (unsigned __int16)v24 - (unsigned __int16)v7,
                   *(_DWORD *)(v6 + 360));
      }
      else
      {
        NtfsPinMappedData(a1, a2, v13[2].QuadPart << *(_BYTE *)(a2 + 741), *(unsigned int *)(a2 + 736), v4);
        v16 = NtfsWriteLog(
                a1,
                a2,
                *(void **)v4,
                18,
                (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                18,
                (__int64 *)(*(unsigned __int16 *)(v24 + 8) + v24 - 8),
                8,
                v13[2].QuadPart << *(_BYTE *)(a2 + 741),
                0,
                (unsigned __int16)v24 - (unsigned __int16)v13,
                *(_DWORD *)(a2 + 736));
        v17 = v24;
        v13[1] = v16;
      }
      result = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
      *(_QWORD *)(*(unsigned __int16 *)(v17 + 8) + v17 - 8) = result;
LABEL_3:
      if ( *(_QWORD *)a4 )
      {
        if ( !v7 )
          return FindMoveableIndexRoot(a1, a2, a3);
      }
      return result;
    }
  }
  while ( v4 != a3[12] );
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  NtfsCreateIndex(
    a1,
    *(_QWORD *)(a2 + 184),
    *(_DWORD *)(a2 + 736),
    *(_BYTE *)(a2 + 740),
    a3,
    *(_WORD *)(a2 + 460),
    0,
    1);
  a3[40] = *a3;
  result = a3[12];
  *(_QWORD *)(result + 24) = 0LL;
  *(_QWORD *)a4 = 0LL;
  return result;
}
