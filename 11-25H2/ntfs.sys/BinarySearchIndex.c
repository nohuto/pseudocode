/*
 * XREFs of BinarySearchIndex
 * Callers:
 *     FindFirstIndexEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsFileCompareValues
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 */

__int64 __fastcall BinarySearchIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v8; // rdx
  _BYTE *PoolWithTag; // r14
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // r12
  int v15; // esi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rbx
  int v26; // [rsp+20h] [rbp-4B8h]
  __int64 v27[2]; // [rsp+50h] [rbp-488h] BYREF
  __int64 v28; // [rsp+60h] [rbp-478h]
  unsigned int *v29; // [rsp+68h] [rbp-470h]
  __int64 v30; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v27[0] = a3;
  v30 = a4;
  v28 = a5;
  memset(Src, 0, sizeof(Src));
  v8 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v10 = 128;
  v29 = v8;
  v11 = *v8;
  v12 = v8[1];
  v13 = (unsigned __int64)v8 + v11;
  v14 = (char *)v8 + v12;
  if ( (unsigned int)v11 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x12C001419FBLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12C001419FBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419FBu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1317371LL);
  }
  v15 = 0;
  v16 = 0;
  while ( v13 < (unsigned __int64)v14 )
  {
    while ( v16 < v10 )
    {
      *(_QWORD *)&PoolWithTag[8 * v16] = v13;
      v17 = *(unsigned __int16 *)(v13 + 8);
      if ( !(_WORD)v17 )
      {
        if ( PoolWithTag != Src )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          (__int64)v8,
          (_LIST_ENTRY *)0x12D00141A30LL,
          0,
          v26,
          a2,
          v27[0],
          (_QWORD *)v30,
          0LL,
          v13);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A30u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_LIST_ENTRY **)(a2 + 184),
          1317424LL);
      }
      ++v16;
      if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
      {
        v13 += v17;
        if ( v13 < (unsigned __int64)v14 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12E00141A59LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141A59LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A59u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1317465LL);
    }
    v10 = v8[2] / (8 * (unsigned __int64)(v8[3] & 1) + 16) + 2;
    if ( v10 <= 0x80 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x18300141A6ELL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x18300141A6ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A6Eu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1317486LL);
    }
    v22 = 8LL * v10;
    if ( v22 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x141A73u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v22, 'IFtN');
    memmove(PoolWithTag, Src, 0x400uLL);
    v8 = v29;
  }
LABEL_8:
  v18 = v16 - 1;
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    v27[0] = 0LL;
    if ( v18 )
    {
      v19 = v28;
      do
      {
        v20 = v15 + ((v18 - v15) >> 1);
        v21 = *(_QWORD *)&PoolWithTag[8 * v20];
        v27[1] = v21 + 16;
        LODWORD(v27[0]) = *(unsigned __int16 *)(v21 + 10);
        if ( (*(_BYTE *)(v21 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 680))(v19, v27, *(_QWORD *)(a2 + 688)) != 1 )
        {
          v18 = v15 + ((v18 - v15) >> 1);
        }
        else
        {
          v15 = v20 + 1;
        }
      }
      while ( v15 != v18 );
    }
  }
  else if ( v18 )
  {
    do
    {
      v23 = v15 + ((v18 - v15) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v23] + 12LL) & 2) != 0
        || ((unsigned int (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
             a1[6].Flink[49].Flink,
             HIDWORD(a1[6].Flink[48].Blink),
             v28) != 1 )
      {
        v18 = v15 + ((v18 - v15) >> 1);
      }
      else
      {
        v15 = v23 + 1;
      }
    }
    while ( v15 != v18 );
  }
  v24 = *(_QWORD *)&PoolWithTag[8 * v15];
  if ( PoolWithTag != Src )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v24;
}
