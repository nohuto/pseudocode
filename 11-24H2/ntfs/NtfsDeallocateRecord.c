/*
 * XREFs of NtfsDeallocateRecord @ 0x14020A30C
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x140209C00 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x14020B04C (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x140041010 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsUninitializeRecordAllocation @ 0x1402579A8 (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  __int64 v8; // rbx
  unsigned int v9; // r15d
  __int64 v10; // r13
  DWORD LowPart; // ecx
  ULONG v12; // eax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r14
  ULONG v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // r9d
  _QWORD *i; // rcx
  _QWORD *v21; // rsi
  _QWORD *v22; // rcx
  ULONG v23; // esi
  __int64 v24; // rax
  ULONG v25; // esi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  signed int v28; // ecx
  __int64 v29; // rsi
  __int64 v30; // r14
  __int64 v31; // r8
  __int64 QuadPart; // rdx
  signed __int64 v33; // rdx
  int v34; // eax
  void *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rdx
  PVOID *v38; // rcx
  _QWORD **v39; // r8
  PVOID *v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rdx
  _QWORD *v43; // r8
  ULONG j; // eax
  signed __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // edx
  signed __int64 v48; // r9
  signed __int64 v49; // r8
  PVOID *Bcb; // [rsp+20h] [rbp-118h]
  PVOID *Buffer; // [rsp+28h] [rbp-110h]
  unsigned int StartingIndex; // [rsp+70h] [rbp-C8h]
  PVOID v54; // [rsp+78h] [rbp-C0h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp-B8h] BYREF
  LARGE_INTEGER v56; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int v58; // [rsp+94h] [rbp-A4h]
  ULONG v59; // [rsp+98h] [rbp-A0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+B0h] [rbp-88h]
  __int64 v62; // [rsp+B8h] [rbp-80h] BYREF
  PVOID v63; // [rsp+C0h] [rbp-78h] BYREF
  PVOID PoolWithTag; // [rsp+C8h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-68h] BYREF
  void *v66; // [rsp+D8h] [rbp-60h]
  __int64 v67; // [rsp+E0h] [rbp-58h]
  __int64 v68; // [rsp+E8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+F0h] [rbp-48h] BYREF

  IoStatus = 0LL;
  v61 = 0;
  v54 = 0LL;
  v8 = *(_QWORD *)a2;
  v68 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 192) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 273923, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042E03LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42E03u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273923LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  StartingRunIndex = 0;
  v9 = 0;
  v58 = 0;
  StartingIndex = 0;
  v63 = 0LL;
  v10 = *(_QWORD *)(v8 + 192);
  v67 = v10;
  LowPart = *(_DWORD *)(a2 + 28);
  v56.LowPart = LowPart;
  v12 = *(_DWORD *)(a2 + 36);
  v59 = v12;
  v13 = *(_DWORD *)(a2 + 32);
  v14 = 712LL;
  if ( *(_QWORD *)(v10 + 48) != v8 )
    v14 = 742LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a4 + 8) )
    {
      NtfsUninitializeRecordAllocation(a2);
      LowPart = v56.LowPart;
    }
    v12 = v59;
  }
  if ( !*(_BYTE *)(v14 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, (int)a4, LowPart, v13, v12, a2);
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v10 + 48) )
      NtfsSnapshotScb(a1, v15);
    if ( !*(_QWORD *)(v15 + 280) )
      NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)L"$&", 0LL);
    v9 = (a3 >> 3) & 0x1FFFF000;
    v58 = v9;
    StartingIndex = a3 & 0x7FFF;
    v16 = (*(_DWORD *)(a2 + 16) >> 3) - v9;
    if ( v16 > 0x1000 )
      v16 = 4096;
    FileOffset.QuadPart = v9;
    v17 = *(_QWORD *)(v15 + 24);
    if ( v9 > v17
      || (v14 = *(_QWORD *)(v15 + 192), v18 = *(_QWORD *)(v14 + 7776), v9 > v18)
      || v16 > v17 - v9
      || v16 > v18 - v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        v14,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v15 + 512) & 1) != 0 )
      FileOffset.QuadPart = v9 - *(_QWORD *)(v14 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v16, *(_DWORD *)(a1 + 12) & 1, &v54, &v63) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v63, 8 * v16);
    if ( !RtlAreBitsSet(&BitMapHeader, StartingIndex, 1u) )
    {
      if ( v54 )
      {
        CcUnpinData(v54);
        v54 = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        274121,
        v19,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, *a4, (_LIST_ENTRY *)0xAA00042EC9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x42ECBu);
      v61 = -1073741774;
      goto LABEL_39;
    }
    v62 = StartingIndex | 0x100000000LL;
    NtfsWriteLog(a1, v15, v54, 22, &v62, 8, 21, &v62, 8, v9, 0, 0, v16);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
  }
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    v21 = 0LL;
    if ( i == (_QWORD *)(a1 + 160) )
      break;
    v21 = i - 2;
    if ( i[2] == v8 )
      break;
  }
  if ( !v21 )
  {
    v21 = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
    v22 = *(_QWORD **)(v8 + 584);
    if ( *v22 != v8 + 576 )
      goto LABEL_33;
    *v21 = v8 + 576;
    v21[1] = v22;
    *v22 = v21;
    *(_QWORD *)(v8 + 584) = v21;
    v26 = v21 + 2;
    v27 = *(_QWORD **)(a1 + 168);
    if ( *v27 != a1 + 160 )
      goto LABEL_33;
    *v26 = a1 + 160;
    v21[3] = v27;
    *v27 = v26;
    *(_QWORD *)(a1 + 168) = v26;
    v21[4] = v8;
    *((_DWORD *)v21 + 10) = 32;
    *((_DWORD *)v21 + 11) = 0;
  }
  v24 = *((unsigned int *)v21 + 10);
  if ( *((_DWORD *)v21 + 11) != (_DWORD)v24 )
    goto LABEL_41;
  v35 = (void *)(8 * v24);
  v66 = v35;
  PoolWithTag = v35;
  if ( (unsigned __int64)v35 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F2Au);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v35 + 48 < (unsigned int)v35 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F2Eu);
    ExRaiseStatus(-1073741437);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), (unsigned int)((_DWORD)v35 + 48), 0x4466744Eu);
  memmove(PoolWithTag, v21, ((unsigned int)v66 >> 1) + 48);
  v36 = PoolWithTag;
  *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v21 + 10);
  v37 = (_QWORD *)*v21;
  v38 = (PVOID *)v21[1];
  if ( *(_QWORD **)(*v21 + 8LL) != v21 )
    goto LABEL_33;
  if ( *v38 != v21 )
    goto LABEL_33;
  *v38 = v37;
  v37[1] = v38;
  v39 = (_QWORD **)v21[2];
  v40 = (PVOID *)v21[3];
  if ( v39[1] != v21 + 2 )
    goto LABEL_33;
  if ( *v40 != v21 + 2 )
    goto LABEL_33;
  *v40 = v39;
  v39[1] = v40;
  v41 = *(_QWORD **)(v8 + 584);
  if ( *v41 != v8 + 576
    || (*v36 = v8 + 576,
        v36[1] = v41,
        *v41 = v36,
        *(_QWORD *)(v8 + 584) = v36,
        v42 = v36 + 2,
        v43 = *(_QWORD **)(a1 + 168),
        *v43 != a1 + 160) )
  {
LABEL_33:
    __fastfail(3u);
  }
  *v42 = a1 + 160;
  v36[3] = v43;
  *v43 = v42;
  *(_QWORD *)(a1 + 168) = v42;
  if ( *((_DWORD *)v21 + 10) == 32 )
    ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v21);
  else
    ExFreePoolWithTag(v21, 0);
  v21 = PoolWithTag;
LABEL_41:
  *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
  if ( v15 )
  {
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v25 = StartingIndex;
    }
    else
    {
      v25 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      {
        LODWORD(Buffer) = 1;
        LODWORD(Bcb) = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(a3, &bitmpsup_c7450, a1, &BitMapHeader, Bcb, Buffer);
      }
    }
    RtlClearBits(&BitMapHeader, v25, 1u);
    if ( a3 == *(_DWORD *)(a2 + 24) )
    {
      for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, v25, &StartingRunIndex);
            j == v25 + 1 && v9;
            j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
      {
        v9 -= 4096;
        v58 = v9;
        v25 = 0x7FFF;
        if ( v54 )
        {
          CcUnpinData(v54);
          v54 = 0LL;
        }
        NtfsMapStream(a1, v15, (LARGE_INTEGER)v9, 0x1000u, &v54, &v63);
        RtlInitializeBitMap(&BitMapHeader, (PULONG)v63, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v9 += 4096;
          v58 = v9;
          break;
        }
      }
    }
    if ( v54 )
    {
      CcUnpinData(v54);
      v54 = 0LL;
    }
    v23 = a3;
  }
  else
  {
    v23 = a3;
    LODWORD(Bcb) = 1;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), (SIZE_T)Bcb, 0, 0, 0, 0, (__int64)a4);
    if ( a3 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, a3, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v23 == *(_DWORD *)(a2 + 24) )
  {
    v28 = StartingRunIndex + 8 * v9;
    *(_DWORD *)(a2 + 24) = v28 - 1;
    v29 = (int)v56.LowPart * (__int64)v28;
    v30 = v67;
    if ( v8 == *(_QWORD *)(v67 + 48) )
      goto LABEL_39;
    v31 = *(_QWORD *)(v8 + 24);
    if ( v31 <= (int)v56.LowPart * (__int64)(int)(v59 + v28) || v29 < 0x10000 && v8 == *(_QWORD *)(v67 + 200) )
      goto LABEL_39;
    QuadPart = (int)v56.LowPart * (__int64)v28;
    v56.QuadPart = QuadPart;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      QuadPart = v31;
      if ( v31 + 8 >= *(_QWORD *)(*(_QWORD *)(v8 + 496) + 24LL) )
      {
        QuadPart = v31 - (unsigned int)(*(_DWORD *)(v67 + 356) << 7);
        v56.QuadPart = QuadPart;
        if ( QuadPart >= v29 )
          goto LABEL_66;
        QuadPart = v29;
      }
      v56.QuadPart = QuadPart;
    }
LABEL_66:
    if ( *(_DWORD *)(v8 + 256) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 288) + 16LL),
        &v56,
        *(_DWORD *)(v8 + 32) - QuadPart,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      QuadPart = v56.QuadPart;
    }
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v8 + 280),
      (struct _CC_FILE_SIZES *)v8,
      (QuadPart + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    *(_DWORD *)(v8 + 200) = *(_DWORD *)(v8 + 200);
    if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)(v8 + 464);
      if ( v33 < v29 )
      {
LABEL_70:
        *(_QWORD *)(v8 + 464) = v29;
        goto LABEL_71;
      }
      if ( *(_QWORD *)(v8 + 40) > v29 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_70;
        v45 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v45 < v33 )
          *(_QWORD *)(v8 + 464) = v45;
      }
    }
LABEL_71:
    *(_QWORD *)(v8 + 40) = v29;
    v34 = *(_DWORD *)(v8 + 200);
    if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v29 )
      goto LABEL_72;
    v46 = *(_QWORD *)(v8 + 464);
    if ( v29 < v46 )
      v46 = v29;
    if ( v46 <= *(_QWORD *)(v8 + 40) )
      goto LABEL_72;
    v47 = *(_DWORD *)(v8 + 200);
    if ( (v47 & 0x20000) != 0 )
    {
      v48 = *(_QWORD *)(v8 + 464);
      if ( v48 < v46 )
      {
LABEL_123:
        *(_QWORD *)(v8 + 464) = v46;
        goto LABEL_124;
      }
      if ( *(_QWORD *)(v8 + 40) > v46 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) && v46 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v49 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v49 < v48 )
            *(_QWORD *)(v8 + 464) = v49;
          goto LABEL_124;
        }
        goto LABEL_123;
      }
    }
LABEL_124:
    *(_QWORD *)(v8 + 40) = v46;
LABEL_72:
    *(_QWORD *)(v8 + 32) = v29;
    NtfsWriteFileSizes(a1, v8, 0LL, 0, 1, 1);
    NtfsSetCcFileSizes(*(_QWORD *)(v8 + 280), v8, v8 + 24);
    ++*(_DWORD *)(v8 + 676);
LABEL_39:
    v23 = a3;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  if ( v54 )
    CcUnpinData(v54);
  if ( *(_DWORD *)(a2 + 44) > v23 )
    *(_DWORD *)(a2 + 44) = v23;
  return v61;
}
