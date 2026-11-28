/*
 * XREFs of AddToIndex @ 0x140140E10
 * Callers:
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     InsertSimpleAllocation @ 0x140142790 (InsertSimpleAllocation.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 *     NtfsGrowLookupStack @ 0x140212CF0 (NtfsGrowLookupStack.c)
 *     InsertSimpleRoot @ 0x140242A14 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 */

__int64 __fastcall AddToIndex(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  _WORD *v10; // r14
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
  __int64 v23; // rax
  char v25; // [rsp+70h] [rbp-68h]
  unsigned __int8 v26; // [rsp+71h] [rbp-67h]
  __int64 v27; // [rsp+78h] [rbp-60h]
  __int64 v28; // [rsp+78h] [rbp-60h]
  int v29[2]; // [rsp+80h] [rbp-58h]
  __int64 v30; // [rsp+88h] [rbp-50h]
  __int64 v31; // [rsp+88h] [rbp-50h]
  __int64 v32; // [rsp+88h] [rbp-50h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-48h] BYREF
  PVOID P; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v35; // [rsp+F8h] [rbp+20h] BYREF

  P = a3;
  *(_QWORD *)v29 = *(_QWORD *)(a2 + 184);
  v35 = *(_QWORD *)(a4 + 304);
  v25 = 0;
  v26 = 0;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x40u);
  v9 = a5;
  v10 = a3;
  v11 = v35;
  v12 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v11;
      if ( v11 == *(_QWORD *)(a4 + 96) )
        break;
      if ( v10[4] <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v11 + 16) + 8LL) - *(_WORD *)(*(_QWORD *)(v11 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, v10, v11, v9);
        goto LABEL_34;
      }
      v23 = InsertWithBufferSplit(a1, a2, v9);
      v32 = v23;
      if ( v12 )
      {
        ExFreePoolWithTag(v10, 0);
        v23 = v32;
      }
      v9 = 0LL;
      a5 = 0LL;
      v10 = (_WORD *)v23;
      P = (PVOID)v23;
      v12 = 1;
      v25 = 1;
      v11 -= 64LL;
      v35 = v11;
    }
    v13 = *(_QWORD *)(v11 + 8);
    v30 = v13;
    MoveableIndexRoot = *(_QWORD *)a4;
    v27 = *(_QWORD *)a4;
    if ( a6 )
    {
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
      v27 = MoveableIndexRoot;
      v13 = v30;
    }
    v15 = (unsigned __int16)v10[4];
    if ( (unsigned __int16)v15 <= (unsigned __int16)(*(_WORD *)(v13 + 28) - *(_WORD *)(v13 + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v15) < *(_DWORD *)(*(_QWORD *)(a2 + 192) + 344LL) )
    {
      break;
    }
    v11 += 64LL;
    v35 = v11;
    if ( v11 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v35);
      v11 = v35;
    }
    PushIndexRoot(a1);
    v26 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  for ( i = v27; ; i = FindMoveableIndexRoot(a1, a2, a4) )
  {
    v17 = *(_DWORD *)(i + 4) + (unsigned __int16)v10[4];
    v28 = *(_QWORD *)a4;
    v18 = *(_QWORD *)(a4 + 8);
    v19 = *(_QWORD *)(*(_QWORD *)v29 + 96LL);
    if ( *(_QWORD *)(a4 + 48) )
      v20 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v20 = *(unsigned int *)(*(_QWORD *)v29 + 8LL);
    v21 = *(unsigned int *)(v19 + 360);
    FileOffset.QuadPart = v20 << *(_BYTE *)(v19 + 492);
    v22 = *(_QWORD *)(v19 + 48);
    v31 = v22;
    if ( FileOffset.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        a4,
        (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
        *(_QWORD *)(v22 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v31 + 184) + 8, *(_QWORD *)(v31 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    if ( *(_DWORD *)(v18 + 28) - *(_DWORD *)(v18 + 24) >= v17 - *(_DWORD *)(v28 + 4) )
      break;
    MakeRoomForAttribute(a1, v29[0]);
  }
  InsertSimpleRoot(a1);
  if ( v9 )
    *(_DWORD *)(v9 + 4) = 0;
LABEL_34:
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFFFFBF);
  if ( v25 )
    ExFreePoolWithTag(P, 0);
  return v26;
}
