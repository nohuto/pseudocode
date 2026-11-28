/*
 * XREFs of NtfsAllocateRecord @ 0x14020CA30
 * Callers:
 *     GetIndexBuffer @ 0x14020C2E4 (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x140040FBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsGetUndoNextLsn @ 0x1400E31D8 (NtfsGetUndoNextLsn.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400E37A0 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DCE4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsUninitializeRecordAllocation @ 0x1402578C8 (NtfsUninitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x140260B14 (NtfsFreeBitmapBuffer.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG ClearBits; // edi
  char v7; // r12
  __int64 v8; // r14
  int v9; // ecx
  int v10; // edx
  ULONG v11; // r15d
  _BYTE *v12; // r9
  __int64 v13; // r13
  ULONG v14; // r8d
  __int64 v15; // r9
  ULONG v16; // edx
  unsigned int v17; // r15d
  ULONG v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  ULONG v22; // edi
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned int v25; // edx
  ULONG v26; // r11d
  size_t v27; // r8
  __int64 v28; // r10
  ULONG v29; // edi
  __int64 v30; // rdi
  __int64 j; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  ULONG v34; // edi
  unsigned int v35; // eax
  __int64 k; // r9
  ULONG v37; // eax
  unsigned __int64 v38; // rax
  PVOID v39; // r12
  PULONG v40; // rdx
  int v41; // eax
  __int64 v42; // r15
  char v43; // r13
  ULONG v44; // r8d
  ULONG v45; // ecx
  __int64 v46; // r9
  ULONG v47; // edi
  __int64 v48; // rax
  __int64 *v49; // rdi
  __int64 v50; // rax
  __int64 v51; // r10
  __int64 v52; // rdx
  signed __int64 v53; // rdx
  int v54; // r9d
  unsigned __int64 i; // rdx
  unsigned __int64 v56; // rax
  size_t v57; // rax
  PVOID PoolWithTag; // r12
  unsigned int v59; // eax
  int v60; // r10d
  _QWORD *v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-168h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-168h]
  PVOID *Buffer; // [rsp+28h] [rbp-160h]
  char v68; // [rsp+70h] [rbp-118h]
  char v69; // [rsp+71h] [rbp-117h]
  ULONG v70; // [rsp+74h] [rbp-114h]
  ULONG v71; // [rsp+78h] [rbp-110h]
  unsigned int v72; // [rsp+7Ch] [rbp-10Ch]
  ULONG v73; // [rsp+80h] [rbp-108h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-100h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-E8h]
  unsigned int v76; // [rsp+A8h] [rbp-E0h]
  PVOID Bcb; // [rsp+B0h] [rbp-D8h] BYREF
  int v78; // [rsp+B8h] [rbp-D0h]
  int v79; // [rsp+BCh] [rbp-CCh]
  PVOID v80; // [rsp+C0h] [rbp-C8h] BYREF
  ULONG v81; // [rsp+C8h] [rbp-C0h]
  int v82; // [rsp+CCh] [rbp-BCh]
  int v83; // [rsp+D0h] [rbp-B8h]
  PVOID v84; // [rsp+D8h] [rbp-B0h] BYREF
  unsigned int v85; // [rsp+E0h] [rbp-A8h]
  ULONG v86; // [rsp+E4h] [rbp-A4h]
  __int64 v87; // [rsp+E8h] [rbp-A0h]
  int v88; // [rsp+F0h] [rbp-98h]
  __int64 v89; // [rsp+F8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+100h] [rbp-88h] BYREF
  ULONG v91; // [rsp+108h] [rbp-80h]
  __int64 v92; // [rsp+110h] [rbp-78h]
  __int64 v93; // [rsp+118h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-68h] BYREF
  __int64 v95; // [rsp+128h] [rbp-60h]
  size_t Size; // [rsp+130h] [rbp-58h]
  _RTL_BITMAP v97; // [rsp+138h] [rbp-50h] BYREF
  __int64 v98; // [rsp+148h] [rbp-40h]
  ULONG v99; // [rsp+198h] [rbp+10h]
  ULONG HintIndex; // [rsp+1A8h] [rbp+20h] BYREF

  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v84 = 0LL;
  ClearBits = 0;
  UndoNextLsn = 0LL;
  v89 = 0LL;
  v7 = 0;
  v68 = 0;
  v69 = 0;
  v8 = *(_QWORD *)a2;
  v92 = v8;
  v75 = *(_QWORD *)(v8 + 192);
  v95 = v75;
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v79 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v78 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  if ( *(_QWORD *)(v75 + 48) == v8 )
    v12 = (_BYTE *)(v8 + 712);
  else
    v12 = (_BYTE *)(v8 + 742);
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(a2);
    v9 = v79;
    v10 = v78;
  }
  if ( !*v12 )
    NtfsInitializeRecordAllocation(a1, v8, a3, v9, v10, v11, a2);
  v13 = *(_QWORD *)(a2 + 8);
  v98 = v13;
  v14 = *(_DWORD *)(a2 + 16);
  LODWORD(v15) = v14 >> 3;
  v70 = v14 >> 3;
  v86 = v14 >> 3;
  v16 = *(_DWORD *)(a2 + 40);
  HintIndex = v16;
  v81 = v16;
  if ( v16 >= v14 )
  {
    v16 = 0;
    if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 192) + 48LL) )
      v16 = 16;
    HintIndex = v16;
    v81 = v16;
  }
  if ( !v13 )
  {
    v84 = (PVOID)(*(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL));
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v84, v14);
    v82 = 0;
    v7 = 0;
    v44 = BitMapHeader.SizeOfBitMap - 1;
    v72 = BitMapHeader.SizeOfBitMap - 1;
    v45 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v73 = v45;
    v46 = v75;
    if ( v8 == *(_QWORD *)(v75 + 48) && (*(_DWORD *)(v75 + 1396) & 1) != 0 )
    {
      v47 = *(_DWORD *)(v8 + 704);
      if ( v47 <= v44 )
      {
        memmove(*(void **)(v75 + 5664), BitMapHeader.Buffer, v45);
        v46 = v75;
        BitMapHeader.Buffer = *(PULONG *)(v75 + 5664);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v47 >> 3)) = -1;
        v44 = v72;
        if ( *(_DWORD *)(v8 + 704) + 1 <= v72 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v47 + 1) >> 3)) = -1;
        v45 = v73;
      }
    }
    v48 = v8 + 576;
    v49 = *(__int64 **)(v8 + 576);
    while ( v49 != (__int64 *)v48 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v82 = i;
        if ( (unsigned int)i >= *((_DWORD *)v49 + 11) )
          break;
        v56 = *((unsigned int *)v49 + i + 12);
        v76 = v56;
        if ( (unsigned int)v56 <= v44 )
        {
          if ( v7 )
          {
            i = (unsigned __int64)BitMapHeader.Buffer;
          }
          else
          {
            v57 = v45;
            v87 = v45;
            if ( v8 == *(_QWORD *)(v46 + 48) )
            {
              PoolWithTag = *(PVOID *)(v46 + 5664);
              v80 = PoolWithTag;
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v45, 0x4D42744Eu);
              v80 = PoolWithTag;
              v57 = v87;
            }
            memmove(PoolWithTag, BitMapHeader.Buffer, v57);
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
            v7 = 1;
            v44 = v72;
            i = (unsigned __int64)v80;
            v56 = v76;
            v46 = v75;
          }
          *(_BYTE *)(i + (v56 >> 3)) |= BitMask[v56 & 7];
          v45 = v73;
          LODWORD(i) = v82;
        }
      }
      v49 = (__int64 *)*v49;
      v48 = v8 + 576;
    }
    v68 = v7;
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    v71 = ClearBits;
    if ( ClearBits == -1 )
    {
      LODWORD(v53) = *(_DWORD *)(a2 + 16);
      v54 = v78;
    }
    else
    {
      v50 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v79;
      if ( ClearBits < v50 )
        goto LABEL_124;
      v53 = *(unsigned int *)(a2 + 16);
      v54 = v78;
      if ( v50 + (unsigned int)v78 <= v53 )
        goto LABEL_124;
    }
    v76 = (v54 + 63) & 0xFFFFFFC0;
    v72 = v76 >> 3;
    if ( ClearBits == -1 )
    {
      ClearBits = v53;
      v71 = v53;
    }
    NtfsSnapshotScb(a1, v8);
    LODWORD(Length) = v72;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), Length, 1, 1, 0, 1, a3);
    v59 = v76;
    *(_DWORD *)(a2 + 16) += v76;
    *(_DWORD *)(a2 + 20) += v59;
    LODWORD(v15) = v72 + v70;
    v70 = v15;
    v86 = v15;
    v51 = a3;
    if ( !*(_BYTE *)(*(_QWORD *)a3 + 8LL) )
    {
LABEL_125:
      if ( !v13 )
      {
        if ( v8 == *(_QWORD *)(v75 + 48) && ClearBits < 0x10 )
        {
          Size = 0xCF00042BD5LL;
          NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 273365, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042BD5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42BD5u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273365LL);
        }
        LODWORD(Length) = 1;
        NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), Length, 0, 0, 0, 0, v51);
        LODWORD(v15) = v70;
      }
      v16 = HintIndex;
      if ( !v13 )
        goto LABEL_110;
      goto LABEL_8;
    }
    NtfsUninitializeRecordAllocation(a2);
    NtfsInitializeRecordAllocation(a1, v8, v60, v79, v78, v11, a2);
    v13 = *(_QWORD *)(a2 + 8);
    v98 = v13;
    NtfsSnapshotScb(a1, v13);
LABEL_124:
    LODWORD(v15) = v70;
    v51 = a3;
    goto LABEL_125;
  }
LABEL_8:
  v76 = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
    v16 = HintIndex;
    LODWORD(v15) = v70;
  }
  if ( !*(_QWORD *)(v13 + 280) )
  {
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v16 = HintIndex;
    LODWORD(v15) = v70;
  }
  v17 = (v16 >> 3) & 0x1FFFF000;
  v73 = v17;
  v18 = v16 & 0x7FFF;
  HintIndex = v18;
  v81 = v18;
  v19 = (v15 + 4095) & 0xFFFFF000;
  v85 = v19;
  v20 = 0;
  v88 = 0;
  while ( 1 )
  {
    v21 = v17;
    if ( v20 > v19 )
      break;
    if ( v17 >= (unsigned int)v15 )
    {
      v17 = 0;
      v73 = 0;
      v21 = 0;
    }
    if ( !v21 && v8 == *(_QWORD *)(v75 + 48) )
    {
      v35 = *(_DWORD *)(v75 + 396);
      if ( v35 > 0x10 )
      {
        if ( v18 < v35 )
          v18 = *(_DWORD *)(v75 + 396);
        HintIndex = v18;
        v81 = v18;
      }
    }
    v22 = v15 - v17;
    v91 = v15 - v17;
    if ( (unsigned int)v15 - v17 > 0x1000 )
      v22 = 4096;
    v76 = v22;
    v91 = v22;
    if ( v7 && BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5664LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v17;
    v23 = *(_QWORD *)(v13 + 24);
    if ( v17 > v23
      || (v15 = *(_QWORD *)(v13 + 192), v24 = *(_QWORD *)(v15 + 7776), v17 > v24)
      || v22 > v23 - v17
      || v22 > v24 - v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        v15,
        (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
        *(_QWORD *)(v13 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
      FileOffset.QuadPart = v17 - *(_QWORD *)(v15 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v22, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v84) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v84, 8 * v22);
    v25 = 8 * v17;
    v83 = 0;
    v7 = 0;
    v26 = 8 * v17 + BitMapHeader.SizeOfBitMap - 1;
    v72 = v26;
    v27 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v99 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v28 = v75;
    if ( v8 == *(_QWORD *)(v75 + 48) && (*(_DWORD *)(v75 + 1396) & 1) != 0 )
    {
      v29 = *(_DWORD *)(v8 + 704);
      if ( v25 <= v29 && v29 <= v26 )
      {
        v34 = v29 - v25;
        memmove(*(void **)(v75 + 5664), BitMapHeader.Buffer, v27);
        v28 = v75;
        BitMapHeader.Buffer = *(PULONG *)(v75 + 5664);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v34 >> 3)) = -1;
        v26 = v72;
        v25 = 8 * v17;
        if ( *(_DWORD *)(v8 + 704) + 1 <= v72 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v34 + 1) >> 3)) = -1;
        v27 = v99;
      }
    }
    v30 = v8 + 576;
    for ( j = *(_QWORD *)(v8 + 576); ; j = *(_QWORD *)j )
    {
      v87 = j;
      if ( j == v30 )
        break;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v83 = k;
        if ( (unsigned int)k >= *(_DWORD *)(j + 44) )
          break;
        v37 = *(_DWORD *)(j + 4 * k + 48);
        if ( v25 <= v37 && v37 <= v26 )
        {
          v38 = v37 - v25;
          LODWORD(v80) = v38;
          if ( v7 )
          {
            v40 = BitMapHeader.Buffer;
          }
          else
          {
            if ( v8 == *(_QWORD *)(v28 + 48) )
            {
              v39 = *(PVOID *)(v28 + 5664);
              v93 = (__int64)v39;
            }
            else
            {
              Size = (unsigned int)v27;
              v39 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v27, 0x4D42744Eu);
              v93 = (__int64)v39;
              v27 = Size;
            }
            memmove(v39, BitMapHeader.Buffer, v27);
            BitMapHeader.Buffer = (PULONG)v39;
            v7 = 1;
            v27 = v99;
            LODWORD(k) = v83;
            v38 = (unsigned int)v80;
            v40 = (PULONG)v93;
            v28 = v75;
            v26 = v72;
          }
          *((_BYTE *)v40 + (v38 >> 3)) |= BitMask[v38 & 7];
          v30 = v8 + 576;
          j = v87;
          v25 = 8 * v17;
        }
      }
    }
    v68 = v7;
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( ClearBits != -1 && ClearBits < HintIndex )
        ClearBits = -1;
      v19 = v85;
      if ( v17 == v85 - 4096 )
        break;
    }
    else
    {
      v19 = v85;
    }
    if ( ClearBits != -1 )
      goto LABEL_42;
    v18 = 0;
    HintIndex = 0;
    v81 = 0;
    v20 = v88 + 4096;
    v88 += 4096;
    v17 += 4096;
    v73 = v17;
    LODWORD(v15) = v70;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader);
      v7 = 0;
      v68 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_96;
  }
LABEL_42:
  v32 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v79;
  if ( ClearBits + 8 * v17 < v32 || v32 + (unsigned int)v78 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_43;
LABEL_96:
  if ( v13 == *(_QWORD *)(v75 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
  v69 = 1;
  if ( ClearBits == -1 )
  {
    v41 = NtfsExtendBitmap(a1, v13, a2, (__int64)&BitMapHeader, &v73, &Bcb);
    v84 = MmBadPointer;
    v17 = v73;
    ClearBits = -8 * v73 + v41;
  }
  else
  {
    v80 = 0LL;
    LODWORD(v97.Buffer) = 0;
    *(_QWORD *)&v97.SizeOfBitMap = 0LL;
    HintIndex = 0;
    RtlInitializeBitMap(&v97, 0LL, 0);
    NtfsExtendBitmap(a1, v13, a2, (__int64)&v97, &HintIndex, &v80);
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
  }
  v86 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v75 + 208) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v75 + 48) + 184LL), (__int64)&UndoNextLsn);
    v69 = 0;
  }
LABEL_43:
  if ( !RtlAreBitsClear(&BitMapHeader, ClearBits, 1u) )
  {
    v87 = 0xD000042CFELL;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 273662, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042CFELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42CFEu);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273662LL);
  }
  if ( v13 == *(_QWORD *)(v75 + 208) && !v17 && ClearBits < 0x10 )
  {
    v93 = 0x22000042D05LL;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 273669, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042D05LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42D05u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273669LL);
  }
  if ( v7 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5664LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v7 = 0;
    v68 = 0;
    BitMapHeader.Buffer = (PULONG)v84;
  }
  v89 = ClearBits | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcb, 21, &v89, 8, 22, &v89, 8, v17, 0, 0, v76);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    LODWORD(Buffer) = 1;
    LODWORD(Lengtha) = ClearBits;
    McTemplateU0ppdd_EtwWriteTransfer(v33, &bitmpsup_c7073, a1, &BitMapHeader, Lengtha, Buffer);
  }
  RtlSetBits(&BitMapHeader, ClearBits, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  ClearBits += 8 * v17;
  v71 = ClearBits;
LABEL_110:
  --*(_DWORD *)(a2 + 20);
  v42 = v75;
  if ( (signed __int64)((unsigned int)v79 * (unsigned __int64)(ClearBits + 1)) > *(_QWORD *)(v8 + 32) )
  {
    if ( v8 == *(_QWORD *)(v75 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v43 = 1;
    NtfsExtendDataStream(a1, v8, a2, ClearBits);
    v52 = *(_QWORD *)(v42 + 48);
    if ( v8 == v52 )
    {
      NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v52 + 184), (__int64)&UndoNextLsn);
      v43 = 0;
    }
  }
  else
  {
    v43 = v69;
  }
  if ( (signed int)ClearBits > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = ClearBits;
  if ( v43 && *(_QWORD *)(v8 + 184) == *(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) )
  {
    v62 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) + 80LL);
    if ( !*v62 )
    {
      v63 = (_QWORD *)(a1 + 144);
      v64 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v64 + 8) != a1 + 144 )
        __fastfail(3u);
      *v62 = v64;
      v62[1] = v63;
      *(_QWORD *)(v64 + 8) = v62;
      *v63 = v62;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) + 104LL) + 64LL));
    }
    v7 = v68;
    ClearBits = v71;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader);
  *(_DWORD *)(a2 + 40) = ClearBits + 1;
  return ClearBits;
}
