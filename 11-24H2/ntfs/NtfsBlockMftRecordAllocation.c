/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1400C2850
 * Callers:
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x140245B00 (NtfsAddDeallocatedRecords.c)
 *     NtfsUninitializeRecordAllocation @ 0x1402579A8 (NtfsUninitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x140260BF4 (NtfsFreeBitmapBuffer.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // r15
  __int64 v8; // r12
  int v10; // r13d
  char v11; // al
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r13
  unsigned int v15; // edi
  ULONG v16; // esi
  unsigned int v17; // ebx
  char v18; // r13
  int v19; // r9d
  _QWORD *i; // rcx
  _QWORD *v21; // rbx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  unsigned int v25; // eax
  unsigned __int64 v26; // rdi
  _QWORD *PoolWithTag; // rsi
  _QWORD *v28; // rcx
  PVOID *v29; // rax
  _QWORD *v30; // rdx
  PVOID *v31; // rcx
  __int64 v32; // r15
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // r8
  int v36; // eax
  __int64 v37; // rcx
  char v38; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer[2]; // [rsp+70h] [rbp-A8h] BYREF
  int v42[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v43; // [rsp+128h] [rbp+10h]
  int v45; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  memset(v42, 0, 0x58uLL);
  v6 = 0;
  v7 = *(_QWORD *)a2;
  v8 = *(_QWORD *)(*(_QWORD *)a2 + 192LL);
  if ( *(_QWORD *)a2 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  BitMapBuffer[0] = 0LL;
  v10 = *(_DWORD *)(a2 + 28);
  v43 = *(_DWORD *)(a2 + 36);
  v45 = *(_DWORD *)(a2 + 32);
  if ( !*(_QWORD *)(a2 + 8) || !*(_BYTE *)(v7 + 712) )
  {
    v11 = NtfsLookupInFileRecord(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
    v13 = 0;
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        274642,
        0,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A5000430D2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x430D2u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        274642LL);
    }
    if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*(_QWORD *)v42 + 8LL) )
      NtfsUninitializeRecordAllocation(a2);
    if ( *(_BYTE *)(v7 + 712) == v13 )
      NtfsInitializeRecordAllocation(a1, v7, (int)v42, v10, v45, v43, a2);
    NtfsCleanupAttributeContext(v12, v42);
  }
  v14 = *(_QWORD *)(a2 + 8);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( !*(_QWORD *)(v14 + 280) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v15 = (a3 >> 3) & 0x1FFFF000;
    v16 = a3 & 0x7FFF;
    v17 = (*(_DWORD *)(a2 + 16) >> 3) - v15;
    if ( v17 > 0x1000 )
      v17 = 4096;
    NtfsPinStream(a1, v14, v15, v17, &Bcb, BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], 8 * v17);
    v18 = 1;
    LOBYTE(v19) = 1;
    v6 = NtfsAddDeallocatedRecords(v8, v7, v15, v19, (__int64)&BitMapHeader);
    v38 = v6;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v6 )
      {
        NtfsFreeBitmapBuffer(a1, &BitMapHeader);
        v38 = 0;
      }
      for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
      {
        v21 = 0LL;
        if ( i == (_QWORD *)(a1 + 160) )
          break;
        v21 = i - 2;
        if ( i[2] == v7 )
          break;
      }
      if ( !v21 )
      {
        v21 = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v7 + 584);
        if ( *v22 != v7 + 576 )
          goto LABEL_51;
        *v21 = v7 + 576;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v7 + 584) = v21;
        v23 = v21 + 2;
        v24 = *(_QWORD **)(a1 + 168);
        if ( *v24 != a1 + 160 )
          goto LABEL_51;
        *v23 = a1 + 160;
        v21[3] = v24;
        *v24 = v23;
        *(_QWORD *)(a1 + 168) = v23;
        v21[4] = v7;
        *((_DWORD *)v21 + 10) = 32;
        *((_DWORD *)v21 + 11) = 0;
      }
      v25 = *((_DWORD *)v21 + 10);
      if ( *((_DWORD *)v21 + 11) != v25 )
      {
LABEL_47:
        *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
        v36 = *(_DWORD *)(v8 + 1396);
        if ( (v36 & 1) != 0 )
        {
          v37 = *(_QWORD *)(v8 + 48);
          if ( a3 == *(_DWORD *)(v37 + 704) )
          {
            *(_DWORD *)(v8 + 1396) = v36 & 0xFFFFFFFE;
            *(_DWORD *)(v37 + 704) = 0;
          }
        }
        v6 = v38;
        goto LABEL_59;
      }
      v26 = 8LL * v25;
      if ( v26 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431A6u);
        ExRaiseStatus(-1073741437);
      }
      if ( (int)v26 + 48 < (unsigned int)v26 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431AAu);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), (unsigned int)(v26 + 48), 0x4466744Eu);
      memmove(PoolWithTag, v21, ((unsigned int)v26 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v21 + 10);
      v28 = (_QWORD *)*v21;
      v29 = (PVOID *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) == v21 && *v29 == v21 )
      {
        *v29 = v28;
        v28[1] = v29;
        v30 = (_QWORD *)v21[2];
        v31 = (PVOID *)v21[3];
        if ( (_QWORD *)v30[1] == v21 + 2 && *v31 == v21 + 2 )
        {
          *v31 = v30;
          v30[1] = v31;
          v32 = v7 + 576;
          v33 = *(_QWORD **)(v32 + 8);
          if ( *v33 == v32 )
          {
            *PoolWithTag = v32;
            PoolWithTag[1] = v33;
            *v33 = PoolWithTag;
            *(_QWORD *)(v32 + 8) = PoolWithTag;
            v34 = PoolWithTag + 2;
            v35 = *(_QWORD **)(a1 + 168);
            if ( *v35 == a1 + 160 )
            {
              *v34 = a1 + 160;
              PoolWithTag[3] = v35;
              *v35 = v34;
              *(_QWORD *)(a1 + 168) = v34;
              if ( *((_DWORD *)v21 + 10) == 32 )
                ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v21);
              else
                ExFreePoolWithTag(v21, 0);
              v21 = PoolWithTag;
              goto LABEL_47;
            }
          }
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
  v18 = 0;
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader);
  return v18;
}
