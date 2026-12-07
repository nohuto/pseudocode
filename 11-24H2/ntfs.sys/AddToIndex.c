/*
 * XREFs of AddToIndex
 * Callers:
 *     DeleteFromIndex
 *     NtfsAddIndexEntry
 *     NtOfsAddRecords
 * Callees:
 *     ClearFlagInterlocked
 *     FindMoveableIndexRoot
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MakeRoomForAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsGrowLookupStack
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     PushIndexRoot
 */

__int64 __fastcall AddToIndex(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  const void **v10; // r14
  unsigned __int64 v11; // rsi
  char v12; // r12
  __int64 v13; // rdx
  __int64 MoveableIndexRoot; // rax
  int v15; // r8d
  __int64 i; // rax
  int v17; // esi
  __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // esi
  _WORD *v24; // rax
  char v26; // [rsp+70h] [rbp-68h]
  unsigned __int8 v27; // [rsp+71h] [rbp-67h]
  __int64 v28; // [rsp+78h] [rbp-60h]
  __int64 v29; // [rsp+78h] [rbp-60h]
  __int64 v30; // [rsp+80h] [rbp-58h]
  __int64 v31; // [rsp+88h] [rbp-50h]
  __int64 v32; // [rsp+88h] [rbp-50h]
  _WORD *v33; // [rsp+88h] [rbp-50h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-48h] BYREF
  PVOID P; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v36; // [rsp+F8h] [rbp+20h] BYREF

  P = a3;
  v30 = *(_QWORD *)(a2 + 184);
  v36 = *(_QWORD *)(a4 + 304);
  v26 = 0;
  v27 = 0;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x40u);
  }
  v9 = a5;
  v10 = (const void **)a3;
  v11 = v36;
  v12 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v11;
      if ( v11 == *(_QWORD *)(a4 + 96) )
      {
        break;
      }
      if ( *((_WORD *)v10 + 4) <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v11 + 16) + 8LL)
                                                   - *(_WORD *)(*(_QWORD *)(v11 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, v10, v11, v9);
        goto LABEL_34;
      }
      v24 = InsertWithBufferSplit((_LIST_ENTRY *)a1, a2, v10, a4, v9);
      v33 = v24;
      if ( v12 )
      {
        ExFreePoolWithTag(v10, 0);
        v24 = v33;
      }
      v9 = 0LL;
      a5 = 0LL;
      v10 = (const void **)v24;
      P = v24;
      v12 = 1;
      v26 = 1;
      v11 -= 64LL;
      v36 = v11;
    }
    v13 = *(_QWORD *)(v11 + 8);
    v31 = v13;
    MoveableIndexRoot = *(_QWORD *)a4;
    v28 = *(_QWORD *)a4;
    if ( a6 )
    {
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
      v28 = MoveableIndexRoot;
      v13 = v31;
    }
    v15 = *((unsigned __int16 *)v10 + 4);
    if ( (unsigned __int16)v15 <= (unsigned __int16)(*(_WORD *)(v13 + 28) - *(_WORD *)(v13 + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v15) < *(_DWORD *)(*(_QWORD *)(a2 + 192) + 344LL) )
    {
      break;
    }
    v11 += 64LL;
    v36 = v11;
    if ( v11 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack((_LIST_ENTRY *)a1, a2, a4, &v36);
      v11 = v36;
    }
    PushIndexRoot((_LIST_ENTRY *)a1, a2, (_QWORD *)a4);
    v27 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  for ( i = v28; ; i = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4) )
  {
    v17 = *(_DWORD *)(i + 4) + *((unsigned __int16 *)v10 + 4);
    v29 = *(_QWORD *)a4;
    v18 = *(_QWORD *)(a4 + 8);
    v19 = *(_QWORD *)(v30 + 96);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v20 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v20 = *(unsigned int *)(v30 + 8);
    }
    v21 = *(unsigned int *)(v19 + 360);
    FileOffset.QuadPart = v20 << *(_BYTE *)(v19 + 492);
    v22 = *(_QWORD *)(v19 + 48);
    v32 = v22;
    if ( FileOffset.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        a4,
        (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
        *(_QWORD *)(v22 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v32 + 184) + 8, *(_QWORD *)(v32 + 184), 329097LL);
      __debugbreak();
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      goto LABEL_34;
    }
    v23 = v17 - *(_DWORD *)(v29 + 4);
    if ( *(_DWORD *)(v18 + 28) - *(_DWORD *)(v18 + 24) >= v23 )
    {
      break;
    }
    MakeRoomForAttribute(a1, v30, (unsigned int)v23, (_QWORD *)a4);
  }
  InsertSimpleRoot(a1, a2, v10, a4);
  if ( v9 )
  {
    *(_DWORD *)(v9 + 4) = 0;
  }
LABEL_34:
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFFFFBF);
  }
  if ( v26 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v27;
}
