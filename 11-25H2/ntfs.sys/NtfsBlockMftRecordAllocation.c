/*
 * XREFs of NtfsBlockMftRecordAllocation
 * Callers:
 *     NtfsTryOpenFcb
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddDeallocatedRecords
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsFreeBitmapBuffer
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 *     NtfsUpdateScbFromAttribute
 */

char __fastcall NtfsBlockMftRecordAllocation(_LIST_ENTRY *a1, __int64 *a2, unsigned int a3)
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
  _LIST_ENTRY *i; // rcx
  _QWORD *p_Flink; // rbx
  _QWORD *v21; // rcx
  _LIST_ENTRY *v22; // rax
  _LIST_ENTRY *Blink; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdi
  _LIST_ENTRY *PoolWithTag; // rsi
  _QWORD *v27; // rcx
  PVOID *v28; // rax
  _QWORD *v29; // rdx
  PVOID *v30; // rcx
  __int64 v31; // r15
  _LIST_ENTRY *v32; // rax
  _LIST_ENTRY *v33; // rax
  _LIST_ENTRY *v34; // r8
  int v35; // eax
  __int64 v36; // rcx
  char v37; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  int v41[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v42; // [rsp+128h] [rbp+10h]
  int v44; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  memset(v41, 0, 0x58uLL);
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD *)(*a2 + 192);
  if ( *a2 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
  {
    return 0;
  }
  BitMapBuffer = 0LL;
  v10 = *((_DWORD *)a2 + 7);
  v42 = *((_DWORD *)a2 + 9);
  v44 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v7 + 712) )
  {
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
            176LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v41);
    v13 = 0;
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x1A5000430D2LL,
        0LL,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1A5000430D2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x430D2u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        274642LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v41 + 8LL) )
    {
      NtfsUninitializeRecordAllocation(a2);
    }
    if ( *(_BYTE *)(v7 + 712) == v13 )
    {
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v41, v10, v44, v42, (__int64)a2);
    }
    NtfsCleanupAttributeContext(v12, v41);
  }
  v14 = a2[1];
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a2[1], 0LL);
    }
    if ( !*(_QWORD *)(v14 + 280) )
    {
      NtfsCreateInternalAttributeStream((__int64)a1, v14, 0, 0, (__int64)L"$&", 0LL);
    }
    v15 = (a3 >> 3) & 0x1FFFF000;
    v16 = a3 & 0x7FFF;
    v17 = (*((_DWORD *)a2 + 4) >> 3) - v15;
    if ( v17 > 0x1000 )
    {
      v17 = 4096;
    }
    NtfsPinStream((__int64)a1, v14, (LARGE_INTEGER)v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
    v18 = 1;
    v6 = NtfsAddDeallocatedRecords(v8, v7, v15, 1, (__int64)&BitMapHeader);
    v37 = v6;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v6 )
      {
        NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
        v37 = 0;
      }
      for ( i = a1[10].Flink; ; i = i->Flink )
      {
        p_Flink = 0LL;
        if ( i == &a1[10] )
        {
          break;
        }
        p_Flink = &i[-1].Flink;
        if ( i[1].Flink == (_LIST_ENTRY *)v7 )
        {
          break;
        }
      }
      if ( !p_Flink )
      {
        p_Flink = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
        v21 = *(_QWORD **)(v7 + 584);
        if ( *v21 != v7 + 576 )
        {
          goto LABEL_51;
        }
        *p_Flink = v7 + 576;
        p_Flink[1] = v21;
        *v21 = p_Flink;
        *(_QWORD *)(v7 + 584) = p_Flink;
        v22 = (_LIST_ENTRY *)(p_Flink + 2);
        Blink = a1[10].Blink;
        if ( Blink->Flink != &a1[10] )
        {
          goto LABEL_51;
        }
        v22->Flink = a1 + 10;
        p_Flink[3] = Blink;
        Blink->Flink = v22;
        a1[10].Blink = v22;
        p_Flink[4] = v7;
        *((_DWORD *)p_Flink + 10) = 32;
        *((_DWORD *)p_Flink + 11) = 0;
      }
      v24 = *((_DWORD *)p_Flink + 10);
      if ( *((_DWORD *)p_Flink + 11) != v24 )
      {
LABEL_47:
        *((_DWORD *)p_Flink + (unsigned int)(*((_DWORD *)p_Flink + 11))++ + 12) = a3;
        v35 = *(_DWORD *)(v8 + 1396);
        if ( (v35 & 1) != 0 )
        {
          v36 = *(_QWORD *)(v8 + 48);
          if ( a3 == *(_DWORD *)(v36 + 704) )
          {
            *(_DWORD *)(v8 + 1396) = v35 & 0xFFFFFFFE;
            *(_DWORD *)(v36 + 704) = 0;
          }
        }
        v6 = v37;
        goto LABEL_59;
      }
      v25 = 8LL * v24;
      if ( v25 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431A6u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( (int)v25 + 48 < (unsigned int)v25 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431AAu);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      PoolWithTag = (_LIST_ENTRY *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x410),
                                     (unsigned int)(v25 + 48),
                                     'DftN');
      memmove(PoolWithTag, p_Flink, ((unsigned int)v25 >> 1) + 48);
      LODWORD(PoolWithTag[2].Blink) = 2 * *((_DWORD *)p_Flink + 10);
      v27 = (_QWORD *)*p_Flink;
      v28 = (PVOID *)p_Flink[1];
      if ( *(_QWORD **)(*p_Flink + 8LL) == p_Flink && *v28 == p_Flink )
      {
        *v28 = v27;
        v27[1] = v28;
        v29 = (_QWORD *)p_Flink[2];
        v30 = (PVOID *)p_Flink[3];
        if ( (_QWORD *)v29[1] == p_Flink + 2 && *v30 == p_Flink + 2 )
        {
          *v30 = v29;
          v29[1] = v30;
          v31 = v7 + 576;
          v32 = *(_LIST_ENTRY **)(v31 + 8);
          if ( v32->Flink == (_LIST_ENTRY *)v31 )
          {
            PoolWithTag->Flink = (_LIST_ENTRY *)v31;
            PoolWithTag->Blink = v32;
            v32->Flink = PoolWithTag;
            *(_QWORD *)(v31 + 8) = PoolWithTag;
            v33 = PoolWithTag + 1;
            v34 = a1[10].Blink;
            if ( v34->Flink == &a1[10] )
            {
              v33->Flink = a1 + 10;
              PoolWithTag[1].Blink = v34;
              v34->Flink = v33;
              a1[10].Blink = v33;
              if ( *((_DWORD *)p_Flink + 10) == 32 )
              {
                ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, p_Flink);
              }
              else
              {
                ExFreePoolWithTag(p_Flink, 0);
              }
              p_Flink = &PoolWithTag->Flink;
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
  {
    NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
  }
  return v18;
}
