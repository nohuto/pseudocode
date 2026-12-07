/*
 * XREFs of PruneIndex
 * Callers:
 *     DeleteFromIndex
 * Callees:
 *     DeleteIndexBuffer
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateIndex
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall PruneIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 MoveableIndexRoot; // r12
  LARGE_INTEGER *v11; // r14
  LARGE_INTEGER *v12; // r9
  __int64 LowPart; // rax
  __int64 QuadPart; // r14
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int v17; // edi
  LARGE_INTEGER v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-88h]
  unsigned __int64 v26; // [rsp+B8h] [rbp+10h]
  LARGE_INTEGER *v27; // [rsp+C0h] [rbp+18h]

  v4 = *(_QWORD *)(a3 + 304);
  v6 = *(_QWORD *)(a2 + 192);
  MoveableIndexRoot = 0LL;
  v11 = *(LARGE_INTEGER **)(v4 + 8);
  v12 = v11 + 3;
  *(_QWORD *)a4 = 0LL;
  LowPart = v11[3].LowPart;
  do
  {
    if ( (*((_BYTE *)&v12[1].QuadPart + LowPart + 4) & 2) == 0 )
    {
      goto LABEL_3;
    }
    QuadPart = v11[2].QuadPart;
    if ( *(_QWORD *)v4 )
    {
      CcUnpinData(*(PVOID *)v4);
      *(_QWORD *)v4 = 0LL;
    }
    DeleteIndexBuffer(a1, a2, QuadPart);
    v4 -= 64LL;
    if ( v4 == *(_QWORD *)(a3 + 96) )
    {
      MoveableIndexRoot = FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a3);
    }
    v12 = *(LARGE_INTEGER **)(v4 + 16);
    v11 = *(LARGE_INTEGER **)(v4 + 8);
    *(_QWORD *)(a3 + 304) = v4;
    v15 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)a4 = v15;
    if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
    {
      goto LABEL_3;
    }
    LowPart = v12->LowPart;
    v16 = (unsigned __int64)v12 + LowPart;
    if ( (LARGE_INTEGER *)v15 != (LARGE_INTEGER *)((char *)v12 + LowPart) )
    {
      if ( v16 < (unsigned __int64)v12 || v16 + 16 > (unsigned __int64)v12 + v12[1].LowPart )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x12700142544LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12700142544LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142544u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1320260LL);
      }
      do
      {
        *(_QWORD *)a4 = v16;
        v16 += *(unsigned __int16 *)(v16 + 8);
        v26 = v16;
        if ( v16 < (unsigned __int64)v12 || v16 + 16 > (unsigned __int64)v12 + v12[1].LowPart )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            *(_QWORD *)(a2 + 184) + 8LL,
            0x1280014254FLL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1280014254FLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14254Fu);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1320271LL);
        }
        if ( !*(_WORD *)(v16 + 8) )
        {
          NtfsAttachRepairInfo_IndexOffset(
            (__int64)a1,
            v16,
            (_LIST_ENTRY *)0x1340014255BLL,
            0,
            v25,
            a2,
            a3,
            (_QWORD *)v4,
            0LL,
            v16);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14255Bu);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1320283LL);
        }
      }
      while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
        {
          NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
        }
        v20 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a3 + 48) )
        {
          v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v21 = *(unsigned int *)(v20 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
          (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
          (PVOID *)(a3 + 16));
        v22 = *(_QWORD *)(a2 + 184);
        v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
        if ( *(_QWORD *)(a3 + 48) )
        {
          v24 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v24 = *(unsigned int *)(v22 + 8);
        }
        v19 = v26;
        v27 = *(LARGE_INTEGER **)(a3 + 8);
        v27[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v6 + 48),
                   *(void **)(a3 + 16),
                   17,
                   (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                   8,
                   17,
                   (unsigned __int64 *)(*(unsigned __int16 *)(v26 + 8) + v26 - 8),
                   8,
                   v24 << v23,
                   (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v27,
                   (unsigned __int16)v26 - (unsigned __int16)MoveableIndexRoot,
                   *(_DWORD *)(v6 + 360));
      }
      else
      {
        NtfsPinMappedData(
          (__int64)a1,
          a2,
          (LARGE_INTEGER)(v11[2].QuadPart << *(_BYTE *)(a2 + 741)),
          *(unsigned int *)(a2 + 736),
          (PVOID *)v4);
        v18 = NtfsWriteLog(
                (__int64)a1,
                a2,
                *(void **)v4,
                18,
                (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                18,
                (unsigned __int64 *)(*(unsigned __int16 *)(v26 + 8) + v26 - 8),
                8,
                v11[2].QuadPart << *(_BYTE *)(a2 + 741),
                0,
                (unsigned __int16)v26 - (unsigned __int16)v11,
                *(_DWORD *)(a2 + 736));
        v19 = v26;
        v11[1] = v18;
      }
      *(_QWORD *)(*(unsigned __int16 *)(v19 + 8) + v19 - 8) = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL)
                                                                        + *(_QWORD *)a4
                                                                        - 8LL);
LABEL_3:
      if ( *(_QWORD *)a4 )
      {
        if ( !MoveableIndexRoot )
        {
          FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a3);
        }
      }
      return;
    }
  }
  while ( v4 != *(_QWORD *)(a3 + 96) );
  v17 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    v17 = *(_DWORD *)(a2 + 680);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  NtfsCreateIndex(
    (__int64)a1,
    *(_QWORD *)(a2 + 184),
    v17,
    *(_DWORD *)(a2 + 688),
    *(_DWORD *)(a2 + 736),
    *(_BYTE *)(a2 + 740),
    (char *)a3,
    *(_WORD *)(a2 + 460),
    0,
    1u);
  *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)(a3 + 96) + 24LL) = 0LL;
  *(_QWORD *)a4 = 0LL;
}
