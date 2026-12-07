/*
 * XREFs of NtfsAllocateRecord
 * Callers:
 *     GetIndexBuffer
 *     NtfsAllocateMftRecord
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFreeBitmapBuffer
 *     NtfsGetUndoNextLsn
 *     NtfsInitializeRecordAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rbx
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
  ULONG v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  ULONG v20; // eax
  ULONG v21; // edi
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned int v24; // edx
  ULONG v25; // r11d
  size_t v26; // r8
  __int64 v27; // r10
  ULONG v28; // edi
  __int64 v29; // rdi
  __int64 j; // rcx
  __int64 v31; // rax
  PULONG v32; // rcx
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
  __int64 *v60; // r10
  _QWORD *v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-168h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-168h]
  PVOID *Buffer; // [rsp+28h] [rbp-160h]
  char v68; // [rsp+70h] [rbp-118h]
  char v69; // [rsp+71h] [rbp-117h]
  unsigned int v70; // [rsp+74h] [rbp-114h]
  ULONG v71; // [rsp+78h] [rbp-110h]
  ULONG v72; // [rsp+7Ch] [rbp-10Ch]
  ULONG v73; // [rsp+80h] [rbp-108h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-100h] BYREF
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
  int v86; // [rsp+E4h] [rbp-A4h]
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
  RTL_BITMAP v97; // [rsp+138h] [rbp-50h] BYREF
  __int64 v98; // [rsp+148h] [rbp-40h]
  ULONG v99; // [rsp+198h] [rbp+10h]
  ULONG HintIndex; // [rsp+1A8h] [rbp+20h] BYREF

  v4 = (__int64)a2;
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
  v8 = *a2;
  v92 = v8;
  v75 = *(_QWORD *)(v8 + 192);
  v95 = v75;
  NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
  v9 = *(_DWORD *)(v4 + 28);
  v79 = v9;
  v10 = *(_DWORD *)(v4 + 32);
  v78 = v10;
  v11 = *(_DWORD *)(v4 + 36);
  if ( *(_QWORD *)(v75 + 48) == v8 )
  {
    v12 = (_BYTE *)(v8 + 712);
  }
  else
  {
    v12 = (_BYTE *)(v8 + 742);
  }
  if ( !*(_QWORD *)(v4 + 8) && *(_BYTE *)(*a3 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)v4);
    v9 = v79;
    v10 = v78;
  }
  if ( !*v12 )
  {
    NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, v8, a3, v9, v10, v11, v4);
  }
  v13 = *(_QWORD *)(v4 + 8);
  v98 = v13;
  v14 = *(_DWORD *)(v4 + 16);
  v15 = v14 >> 3;
  v70 = v14 >> 3;
  v86 = v14 >> 3;
  v16 = *(_DWORD *)(v4 + 40);
  HintIndex = v16;
  v81 = v16;
  if ( v16 >= v14 )
  {
    v16 = 0;
    if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 192) + 48LL) )
    {
      v16 = 16;
    }
    HintIndex = v16;
    v81 = v16;
  }
  if ( v13 )
  {
    goto LABEL_8;
  }
  v84 = (PVOID)(*a3 + *(unsigned __int16 *)(*a3 + 20));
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
      {
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v47 + 1) >> 3)) = -1;
      }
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
      {
        break;
      }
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
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v45, 'MBtN');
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
    LODWORD(v53) = *(_DWORD *)(v4 + 16);
    v54 = v78;
  }
  else
  {
    v50 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v79;
    if ( ClearBits < v50 )
    {
      goto LABEL_125;
    }
    v53 = *(unsigned int *)(v4 + 16);
    v54 = v78;
    if ( v50 + (unsigned int)v78 <= v53 )
    {
      goto LABEL_125;
    }
  }
  v76 = (v54 + 63) & 0xFFFFFFC0;
  v72 = v76 >> 3;
  if ( ClearBits == -1 )
  {
    ClearBits = v53;
    v71 = v53;
  }
  NtfsSnapshotScb((_QWORD *)a1, v8);
  LODWORD(Length) = v72;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), Length, 1, 1, 0, 1, (__int64)a3);
  v59 = v76;
  *(_DWORD *)(v4 + 16) += v76;
  *(_DWORD *)(v4 + 20) += v59;
  v15 = v72 + v70;
  v70 = v15;
  v86 = v15;
  v51 = (__int64)a3;
  if ( !*(_BYTE *)(*a3 + 8) )
  {
    goto LABEL_126;
  }
  NtfsUninitializeRecordAllocation((__int64 *)v4);
  NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, v8, v60, v79, v78, v11, v4);
  v13 = *(_QWORD *)(v4 + 8);
  v98 = v13;
  NtfsSnapshotScb((_QWORD *)a1, v13);
LABEL_125:
  v15 = v70;
  v51 = (__int64)a3;
LABEL_126:
  if ( !v13 )
  {
    if ( v8 == *(_QWORD *)(v75 + 48) && ClearBits < 0x10 )
    {
      v4 = 0xCF00042BD5LL;
      Size = 0xCF00042BD5LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xCF00042BD5LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042BD5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x42BD5u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273365LL);
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v7 = 0;
      v68 = 0;
      goto LABEL_108;
    }
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), Length, 0, 0, 0, 0, v51);
    v15 = v70;
  }
  v16 = HintIndex;
  if ( !v13 )
  {
    goto LABEL_111;
  }
LABEL_8:
  v76 = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
    v16 = HintIndex;
    v15 = v70;
  }
  if ( !*(_QWORD *)(v13 + 280) )
  {
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v16 = HintIndex;
    v15 = v70;
  }
  v11 = (v16 >> 3) & 0x1FFFF000;
  v73 = v11;
  v17 = v16 & 0x7FFF;
  HintIndex = v17;
  v81 = v17;
  v18 = (v15 + 4095) & 0xFFFFF000;
  v85 = v18;
  v19 = 0;
  v88 = 0;
  while ( 1 )
  {
    v20 = v11;
    if ( v19 > v18 )
    {
      break;
    }
    if ( v11 >= (unsigned int)v15 )
    {
      v11 = 0;
      v73 = 0;
      v20 = 0;
    }
    if ( !v20 && v8 == *(_QWORD *)(v75 + 48) )
    {
      v35 = *(_DWORD *)(v75 + 396);
      if ( v35 > 0x10 )
      {
        if ( v17 < v35 )
        {
          v17 = *(_DWORD *)(v75 + 396);
        }
        HintIndex = v17;
        v81 = v17;
      }
    }
    v21 = v15 - v11;
    v91 = v15 - v11;
    if ( (unsigned int)v15 - v11 > 0x1000 )
    {
      v21 = 4096;
    }
    v76 = v21;
    v91 = v21;
    if ( v7 && BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5664LL) )
    {
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v11;
    v22 = *(_QWORD *)(v13 + 24);
    if ( v11 > v22 )
    {
      goto LABEL_70;
    }
    v15 = *(_QWORD *)(v13 + 192);
    v23 = *(_QWORD *)(v15 + 7776);
    if ( v11 > v23 || v21 > v22 - v11 || v21 > v23 - v11 )
    {
      goto LABEL_70;
    }
    if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = v11 - *(_QWORD *)(v15 + 1952);
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v84) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
      __debugbreak();
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v84, 8 * v21);
    v24 = 8 * v11;
    v83 = 0;
    v7 = 0;
    v25 = 8 * v11 + BitMapHeader.SizeOfBitMap - 1;
    v72 = v25;
    v26 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v99 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v27 = v75;
    if ( v8 == *(_QWORD *)(v75 + 48) && (*(_DWORD *)(v75 + 1396) & 1) != 0 )
    {
      v28 = *(_DWORD *)(v8 + 704);
      if ( v24 <= v28 && v28 <= v25 )
      {
        v34 = v28 - v24;
        memmove(*(void **)(v75 + 5664), BitMapHeader.Buffer, v26);
        v27 = v75;
        BitMapHeader.Buffer = *(PULONG *)(v75 + 5664);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v34 >> 3)) = -1;
        v25 = v72;
        v24 = 8 * v11;
        if ( *(_DWORD *)(v8 + 704) + 1 <= v72 )
        {
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v34 + 1) >> 3)) = -1;
        }
        v26 = v99;
      }
    }
    v29 = v8 + 576;
    for ( j = *(_QWORD *)(v8 + 576); ; j = *(_QWORD *)j )
    {
      v87 = j;
      if ( j == v29 )
      {
        break;
      }
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v83 = k;
        if ( (unsigned int)k >= *(_DWORD *)(j + 44) )
        {
          break;
        }
        v37 = *(_DWORD *)(j + 4 * k + 48);
        if ( v24 <= v37 && v37 <= v25 )
        {
          v38 = v37 - v24;
          LODWORD(v80) = v38;
          if ( v7 )
          {
            v40 = BitMapHeader.Buffer;
          }
          else
          {
            if ( v8 == *(_QWORD *)(v27 + 48) )
            {
              v39 = *(PVOID *)(v27 + 5664);
              v93 = (__int64)v39;
            }
            else
            {
              Size = (unsigned int)v26;
              v39 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v26, 'MBtN');
              v93 = (__int64)v39;
              v26 = Size;
            }
            memmove(v39, BitMapHeader.Buffer, v26);
            BitMapHeader.Buffer = (PULONG)v39;
            v7 = 1;
            v26 = v99;
            LODWORD(k) = v83;
            v38 = (unsigned int)v80;
            v40 = (PULONG)v93;
            v27 = v75;
            v25 = v72;
          }
          *((_BYTE *)v40 + (v38 >> 3)) |= BitMask[v38 & 7];
          v29 = v8 + 576;
          j = v87;
          v24 = 8 * v11;
        }
      }
    }
    v68 = v7;
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( ClearBits != -1 && ClearBits < HintIndex )
      {
        ClearBits = -1;
      }
      v18 = v85;
      if ( v11 == v85 - 4096 )
      {
        break;
      }
    }
    else
    {
      v18 = v85;
    }
    if ( ClearBits != -1 )
    {
      goto LABEL_42;
    }
    v17 = 0;
    HintIndex = 0;
    v81 = 0;
    v19 = v88 + 4096;
    v88 += 4096;
    v11 += 4096;
    v73 = v11;
    v15 = v70;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v7 = 0;
      v68 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
LABEL_42:
    v31 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v79;
    if ( ClearBits + 8 * v11 < v31 || v31 + (unsigned int)v78 <= *(unsigned int *)(v4 + 16) )
    {
      goto LABEL_43;
    }
  }
  if ( v13 == *(_QWORD *)(v75 + 208) )
  {
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
  }
  v69 = 1;
  if ( ClearBits == -1 )
  {
    v41 = NtfsExtendBitmap(a1, v13, v4, (__int64)&BitMapHeader, &v73, &Bcb);
    v84 = MmBadPointer;
    v11 = v73;
    ClearBits = -8 * v73 + v41;
  }
  else
  {
    v80 = 0LL;
    LODWORD(v97.Buffer) = 0;
    *(_QWORD *)&v97.SizeOfBitMap = 0LL;
    HintIndex = 0;
    RtlInitializeBitMap(&v97, 0LL, 0);
    NtfsExtendBitmap(a1, v13, v4, (__int64)&v97, &HintIndex, &v80);
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
  }
  v86 = *(_DWORD *)(v4 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v75 + 208) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v75 + 48) + 184LL), (__int64)&UndoNextLsn);
    v69 = 0;
  }
LABEL_43:
  if ( !RtlAreBitsClear(&BitMapHeader, ClearBits, 1u) )
  {
    v4 = 0xD000042CFELL;
    v87 = 0xD000042CFELL;
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xD000042CFELL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042CFELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x42CFEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273662LL);
LABEL_106:
    ExFreePoolWithTag(v32, 0);
    goto LABEL_48;
  }
  if ( v13 == *(_QWORD *)(v75 + 208) && !v11 && ClearBits < 0x10 )
  {
    v93 = 0x22000042D05LL;
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x22000042D05LL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042D05LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x42D05u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273669LL);
LABEL_70:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x64000505E9LL,
      v15,
      (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505E9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 329193LL);
    __debugbreak();
  }
  if ( !v7 )
  {
    goto LABEL_49;
  }
  v32 = BitMapHeader.Buffer;
  if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5664LL) )
  {
    goto LABEL_106;
  }
LABEL_48:
  v7 = 0;
  v68 = 0;
  BitMapHeader.Buffer = (PULONG)v84;
LABEL_49:
  v89 = ClearBits | 0x100000000LL;
  NtfsWriteLog(a1, v13, (_DWORD)Bcb, 21, (__int64)&v89, 8, 22, (__int64)&v89, 8, v11, 0, 0, v76);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    LODWORD(Buffer) = 1;
    LODWORD(Lengtha) = ClearBits;
    McTemplateU0ppdd_EtwWriteTransfer(v33, &bitmpsup_c7073, a1, &BitMapHeader, Lengtha, Buffer);
  }
  RtlSetBits(&BitMapHeader, ClearBits, 1u);
LABEL_108:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  ClearBits += 8 * v11;
  v71 = ClearBits;
LABEL_111:
  --*(_DWORD *)(v4 + 20);
  v42 = v75;
  if ( (signed __int64)((unsigned int)v79 * (unsigned __int64)(ClearBits + 1)) > *(_QWORD *)(v8 + 32) )
  {
    if ( v8 == *(_QWORD *)(v75 + 48) )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    }
    v43 = 1;
    NtfsExtendDataStream((_QWORD *)a1, v8, v4, ClearBits);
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
  if ( (signed int)ClearBits > *(_DWORD *)(v4 + 24) )
  {
    *(_DWORD *)(v4 + 24) = ClearBits;
  }
  if ( v43 && *(_QWORD *)(v8 + 184) == *(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) )
  {
    v62 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 48) + 184LL) + 80LL);
    if ( !*v62 )
    {
      v63 = (_QWORD *)(a1 + 144);
      v64 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v64 + 8) != a1 + 144 )
      {
        __fastfail(3u);
      }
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
  {
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  }
  *(_DWORD *)(v4 + 40) = ClearBits + 1;
  return ClearBits;
}
