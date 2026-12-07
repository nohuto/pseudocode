/*
 * XREFs of NtfsReserveClusters
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsDeallocateClusters
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFinishBuffers
 *     NtfsFlushStreamThroughCache
 *     NtfsPrepareSimpleBuffers
 *     NtfsZeroRangeInStream
 * Callees:
 *     GetPackedBitValue
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAddCachedRun
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetTPMap
 *     SetPackedBitValue
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r13
  __int16 v11; // cx
  char v12; // dl
  char v13; // al
  char v14; // r15
  RTL_BITMAP *PoolWithTag; // r12
  int v16; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  __int64 v19; // rcx
  char v20; // r15
  unsigned int v21; // r13d
  _DWORD *v22; // rsi
  unsigned int v23; // ebx
  unsigned int v24; // edi
  __int64 v25; // rbx
  signed __int64 v26; // r8
  char v27; // cl
  char v28; // cl
  __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r10
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  ULONG v38; // edx
  ULONG ClearBits; // edx
  int v40; // eax
  ULONG v41; // r8d
  ULONG *v42; // rdx
  __int16 v43; // ax
  __int64 v44; // rcx
  signed __int64 v45; // rcx
  signed __int64 v46; // rdx
  signed __int64 v47; // rax
  signed __int64 v48; // rdx
  signed __int64 v49; // rax
  int v50; // eax
  unsigned int v51; // eax
  void *v52; // rcx
  __int64 v53; // rax
  char v54; // cl
  __int64 v55; // rdx
  LONGLONG v56; // r9
  __int64 *v57; // rax
  __int64 *v58; // rcx
  __int64 *v59; // r8
  unsigned int v60; // edx
  __int64 v61; // rax
  __int64 *v62; // rdx
  __int64 **v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // edi
  ULONG *v66; // rdx
  signed __int64 v67; // rcx
  signed __int64 v68; // rdx
  signed __int64 v69; // rax
  signed __int64 v70; // rdx
  signed __int64 v71; // rax
  __int64 v72; // rcx
  unsigned int v73; // edi
  __int64 v74; // rax
  ULONG v75; // r8d
  unsigned int v76; // edi
  __int64 v77; // rdx
  unsigned int v78; // edi
  ULONG *v79; // rcx
  size_t v80; // rax
  size_t v81; // rcx
  ULONG v82; // r8d
  RTL_BITMAP *v83; // rax
  RTL_BITMAP **Buffer; // rcx
  unsigned int v85; // ecx
  _DWORD *v86; // rsi
  _DWORD *v87; // rdx
  __int64 v88; // rdi
  unsigned int v89; // esi
  _DWORD *v90; // rdi
  int v91; // eax
  __int64 v92; // r10
  ULONG ClearBitsAndSet; // eax
  __int64 v94; // r11
  __int64 v95; // r10
  __int64 v96; // rcx
  _ERESOURCE *v97; // rcx
  char v99; // [rsp+31h] [rbp-117h]
  unsigned int v100; // [rsp+38h] [rbp-110h]
  ULONG HintIndex; // [rsp+40h] [rbp-108h]
  int HintIndexa; // [rsp+40h] [rbp-108h]
  int HintIndexb; // [rsp+40h] [rbp-108h]
  __int64 HintIndexc; // [rsp+40h] [rbp-108h]
  ULONG HintIndexd; // [rsp+40h] [rbp-108h]
  int v106; // [rsp+48h] [rbp-100h]
  size_t v107; // [rsp+48h] [rbp-100h]
  __int64 v108; // [rsp+48h] [rbp-100h]
  unsigned int v109; // [rsp+50h] [rbp-F8h]
  RTL_BITMAP *v110; // [rsp+58h] [rbp-F0h]
  unsigned int v111; // [rsp+60h] [rbp-E8h]
  unsigned int v112; // [rsp+68h] [rbp-E0h]
  PVOID v113; // [rsp+70h] [rbp-D8h]
  __int64 v114; // [rsp+78h] [rbp-D0h]
  unsigned int v115; // [rsp+84h] [rbp-C4h]
  __int64 v116; // [rsp+88h] [rbp-C0h]
  __int64 v117; // [rsp+90h] [rbp-B8h]
  int v118; // [rsp+98h] [rbp-B0h]
  signed __int64 v119; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v120; // [rsp+A8h] [rbp-A0h]
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-98h]
  __int64 v122; // [rsp+B8h] [rbp-90h]
  __int64 v123; // [rsp+C0h] [rbp-88h]
  ULONG v124; // [rsp+C8h] [rbp-80h]
  __int64 v125; // [rsp+D0h] [rbp-78h]
  __int64 *v126; // [rsp+D8h] [rbp-70h]
  _DWORD *v127; // [rsp+E0h] [rbp-68h]
  __int64 v128; // [rsp+E8h] [rbp-60h]
  RTL_BITMAP *v129; // [rsp+F0h] [rbp-58h]
  RTL_BITMAP *v130; // [rsp+F8h] [rbp-50h]
  RTL_BITMAP *v131; // [rsp+100h] [rbp-48h]
  RTL_BITMAP *v132; // [rsp+108h] [rbp-40h]
  char v134; // [rsp+168h] [rbp+20h]

  v6 = a2;
  v8 = *(_QWORD *)(a2 + 192);
  v120 = v8;
  v123 = v8;
  v119 = 0LL;
  v99 = 0;
  if ( !a4 || (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    return 1;
  }
  v118 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 462);
  v117 = (a3 >> v118) & 0x1FFF;
  v109 = (a3 >> v118) & 0x1FFF;
  v9 = a3 >> ((unsigned __int8)v118 + 13);
  v111 = v9;
  v112 = v9;
  v10 = a4;
  v125 = ((a3 + a4 - 1LL) >> v118) & 0x1FFF;
  v122 = (a3 + a4 - 1LL) >> ((unsigned __int8)v118 + 13);
  v11 = (unsigned __int8)*(_WORD *)(a2 + 460);
  if ( (unsigned __int8)*(_WORD *)(a2 + 460) && (*(_DWORD *)(v8 + 24) & 0x8000000) != 0 )
  {
    v12 = 32;
  }
  else
  {
    v12 = 0;
  }
  v13 = !a5 && !v11 || v12;
  v14 = v12 | (v13 << 6);
  if ( v13 )
  {
    if ( a1 )
    {
      while ( 1 )
      {
        v50 = *(_DWORD *)(a1 + 288);
        if ( !v50 )
        {
          break;
        }
        v51 = v50 - 1;
        *(_DWORD *)(a1 + 288) = v51;
        v52 = *(void **)(a1 + 16 * (v51 + 19LL));
        if ( v52 )
        {
          CcUnpinData(v52);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
    v14 |= 1u;
    v53 = *(unsigned int *)(v8 + 480);
    v54 = *(_BYTE *)(v8 + 488);
    v55 = (a3 + v53 + v10) >> v54;
    v56 = (v53 + a3) >> v54;
    PoolWithTag = 0LL;
    NtfsPreloadAllocationInternal(a1, v6, 0, v56, v55, 0LL);
  }
  else
  {
    PoolWithTag = 0LL;
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v16 = *(_DWORD *)(a1 + 288);
      if ( !v16 )
      {
        break;
      }
      v17 = v16 - 1;
      *(_DWORD *)(a1 + 288) = v17;
      v18 = *(void **)(a1 + 16 * (v17 + 19LL));
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
  }
  v19 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v19 != 1794 )
  {
    v19 = *(_QWORD *)(v19 + 184);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
  v20 = v14 | 0xE;
  v134 = 0;
  while ( 2 )
  {
    v110 = 0LL;
    v21 = v125;
    if ( (_DWORD)v9 != (_DWORD)v122 )
    {
      v21 = 0x1FFF;
    }
    v115 = v21;
    v22 = *(_DWORD **)(v6 + 616);
    if ( v22 )
    {
      if ( *(_QWORD *)v22 )
      {
LABEL_30:
        v6 = a2;
        goto LABEL_31;
      }
      if ( !(_DWORD)v9 && v21 < 0x1F00 && (v20 & 0x20) == 0 )
      {
        if ( v21 >= v22[4] )
        {
          v76 = ((((v21 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
          PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v76, 'aFtN');
          v131 = PoolWithTag;
          v110 = PoolWithTag;
          memset(PoolWithTag, 0, v76);
          RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v76 - 256);
          LOWORD(PoolWithTag->Buffer) = *((_WORD *)v22 + 4);
          memmove(PoolWithTag[1].Buffer, *((const void **)v22 + 3), (unsigned __int64)(unsigned int)v22[4] >> 3);
          *(_QWORD *)(a2 + 616) = PoolWithTag;
          ExFreePoolWithTag(v22, 0);
        }
        else
        {
          PoolWithTag = (RTL_BITMAP *)v22;
          v110 = (RTL_BITMAP *)v22;
        }
        goto LABEL_30;
      }
      v113 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
      *(_OWORD *)v113 = 0LL;
      *((_OWORD *)v113 + 1) = 0LL;
      *((_OWORD *)v113 + 2) = 0LL;
      *((_QWORD *)v113 + 1) = v113;
      *(_QWORD *)v113 = v113;
      v6 = a2;
      *((_WORD *)v113 + 22) = *(_WORD *)(*(_QWORD *)(a2 + 616) + 8LL);
      v72 = *(_QWORD *)(a2 + 616);
      v73 = *(_DWORD *)(v72 + 16) >> 3;
      memmove((void *)v72, *(const void **)(v72 + 24), v73);
      v74 = *(_QWORD *)(a2 + 616);
      *(_OWORD *)(v73 + v74) = 0LL;
      *(_OWORD *)(v73 + v74 + 16) = 0LL;
      v75 = 8 * v73 + 256;
      if ( v75 > 0x2000 )
      {
        v75 = 0x2000;
      }
      RtlInitializeBitMap((PRTL_BITMAP)v113 + 1, *(PULONG *)(a2 + 616), v75);
      *(_QWORD *)(a2 + 616) = v113;
    }
    else
    {
      if ( (_DWORD)v122 || v21 >= 0x1F00 || (v20 & 0x20) != 0 )
      {
        PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
        v130 = PoolWithTag;
        v110 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        LODWORD(PoolWithTag[2].Buffer) = v9;
      }
      else
      {
        v65 = ((((v21 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v65, 'aFtN');
        v129 = PoolWithTag;
        v110 = PoolWithTag;
        memset(PoolWithTag, 0, v65);
        RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v65 - 256);
      }
      v6 = a2;
      *(_QWORD *)(a2 + 616) = PoolWithTag;
    }
LABEL_31:
    v23 = v111;
    if ( !PoolWithTag )
    {
      v57 = *(__int64 **)(v6 + 616);
      v58 = 0LL;
      v126 = 0LL;
      v59 = v57;
      while ( 1 )
      {
        v60 = *((_DWORD *)v57 + 10);
        if ( v60 == v111 )
        {
          break;
        }
        if ( !*((_WORD *)v57 + 22) )
        {
          v58 = v57;
        }
        v126 = v58;
        if ( v60 <= v111 || !v58 )
        {
          v57 = (__int64 *)*v57;
          if ( v57 != v59 )
          {
            continue;
          }
        }
        goto LABEL_93;
      }
      PoolWithTag = (RTL_BITMAP *)v57;
      v110 = (RTL_BITMAP *)v57;
LABEL_93:
      if ( !PoolWithTag )
      {
        if ( v58 )
        {
          PoolWithTag = (RTL_BITMAP *)v58;
          v110 = (RTL_BITMAP *)v58;
          if ( v59 == v58 )
          {
            v61 = *v58;
            if ( (__int64 *)*v58 == v58 )
            {
              v61 = 0LL;
            }
            *(_QWORD *)(v6 + 616) = v61;
          }
          v62 = (__int64 *)*v58;
          v63 = (__int64 **)v58[1];
          if ( *(__int64 **)(*v58 + 8) != v58 || *v63 != v58 )
          {
LABEL_143:
            __fastfail(3u);
          }
          *v63 = v62;
          v62[1] = (__int64)v63;
        }
        else
        {
          PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
          v132 = PoolWithTag;
          v110 = PoolWithTag;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
        }
        LODWORD(PoolWithTag[2].Buffer) = v111;
        v64 = *(_QWORD *)(v6 + 616);
        if ( v64 )
        {
          v83 = *(RTL_BITMAP **)(v6 + 616);
          if ( v111 > *(_DWORD *)(v64 + 40) )
          {
            do
            {
              v83 = *(RTL_BITMAP **)&v83->SizeOfBitMap;
            }
            while ( v83 != (RTL_BITMAP *)v64 && v111 > LODWORD(v83[2].Buffer) );
          }
          else
          {
            *(_QWORD *)(v6 + 616) = PoolWithTag;
          }
          Buffer = (RTL_BITMAP **)v83->Buffer;
          if ( *Buffer != v83 )
          {
            goto LABEL_143;
          }
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = v83;
          PoolWithTag->Buffer = (PULONG)Buffer;
          *Buffer = PoolWithTag;
          v83->Buffer = &PoolWithTag->SizeOfBitMap;
        }
        else
        {
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *(_QWORD *)(v6 + 616) = PoolWithTag;
        }
      }
    }
    if ( PoolWithTag[1].SizeOfBitMap <= v21 )
    {
      v77 = *(_QWORD *)&PoolWithTag[2].SizeOfBitMap;
      if ( v77 )
      {
        v85 = *(unsigned __int8 *)(v6 + 462) * (((((v21 + 8) >> 3) + 31) & 0xFFFFFFF0) - 16);
        v100 = v85 + 12;
        HintIndexb = 8 * v85;
        if ( *(_DWORD *)(v77 + 8) < 8 * v85 )
        {
          v86 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v85 + 12, 'aFtN');
          v127 = v86;
          v87 = *(_DWORD **)&PoolWithTag[2].SizeOfBitMap;
          v88 = (unsigned int)((v87[2] >> 3) + 12);
          memmove(v86, v87, (unsigned int)v88);
          memset((char *)v86 + v88, 0, v100 - (unsigned int)v88);
          v86[2] = HintIndexb;
          ExFreePoolWithTag(*(PVOID *)&PoolWithTag[2].SizeOfBitMap, 0);
          *(_QWORD *)&PoolWithTag[2].SizeOfBitMap = v86;
          v6 = a2;
          v23 = v111;
        }
      }
      v78 = ((((v21 + 8) >> 3) + 31) & 0xFFFFFFF0) - 16;
      v79 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v78, 'aFtN');
      BitMapBuffer = v79;
      v80 = PoolWithTag[1].SizeOfBitMap >> 3;
      HintIndexa = v80;
      v124 = PoolWithTag[1].SizeOfBitMap >> 3;
      if ( (_DWORD)v80 )
      {
        v107 = v80;
        memmove(v79, PoolWithTag[1].Buffer, v80);
        ExFreePoolWithTag(PoolWithTag[1].Buffer, 0);
        v81 = v107;
      }
      else
      {
        v81 = 0LL;
      }
      memset((char *)BitMapBuffer + v81, 0, v78 - HintIndexa);
      v82 = 8 * v78;
      if ( 8 * v78 > 0x2000 )
      {
        v82 = 0x2000;
      }
      RtlInitializeBitMap(PoolWithTag + 1, BitMapBuffer, v82);
    }
    if ( (v20 & 0x20) != 0 && !*(_QWORD *)&PoolWithTag[2].SizeOfBitMap )
    {
      v89 = *(unsigned __int8 *)(a2 + 462) * (((((PoolWithTag[1].SizeOfBitMap + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v90 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v89 + 12, 'aFtN');
      v127 = v90;
      memset(v90, 0, v89 + 12);
      *(_QWORD *)v90 = (unsigned __int64)WORD2(PoolWithTag[2].Buffer) << *(_BYTE *)(a2 + 462);
      v90[2] = 8 * v89;
      *(_QWORD *)&PoolWithTag[2].SizeOfBitMap = v90;
      v6 = a2;
      v23 = v111;
    }
    v24 = v117;
    while ( v24 <= v21 )
    {
      v20 = v20 & 0x7F | (_bittest64((const signed __int64 *)PoolWithTag[1].Buffer, v24) << 7);
      if ( v20 < 0 && (v20 & 0x20) == 0 )
      {
        goto LABEL_41;
      }
      if ( (v20 & 0x40) != 0 )
      {
        v26 = ((unsigned __int64)v24 << v118) + ((unsigned __int64)v23 << ((unsigned __int8)v118 + 13));
        v25 = v120;
        v27 = v134 & 0xFE | NtfsIsCompressionUnitFullyAllocated(a1, v6, v26 >> *(_BYTE *)(v120 + 488), 1, &v119) & 1;
        v134 = v27;
        v99 = v27;
      }
      else
      {
        v25 = v120;
        v27 = v134;
      }
      if ( a5 || *(_BYTE *)(v6 + 460) || (v27 & 1) == 0 )
      {
        v28 = *(_BYTE *)(v6 + 462);
        v29 = 1LL << v28;
        if ( (v20 & 0x20) != 0 )
        {
          v29 -= v119;
          v114 = v29;
          if ( v20 < 0 )
          {
            v29 += (unsigned int)GetPackedBitValue(
                                   *(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 12LL,
                                   *(unsigned __int8 *)(v6 + 462),
                                   v24)
                 - (1LL << v28);
            v114 = v29;
          }
        }
        else
        {
          v114 = 1LL << v28;
        }
        if ( v29 )
        {
          if ( v29 > 0 )
          {
            v30 = *(_QWORD *)(v25 + 304);
            v31 = *(_QWORD *)(v25 + 5368);
            if ( v31 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( *(_QWORD *)(v25 + 296) - v31 > v30 )
              {
                goto LABEL_178;
              }
              v30 += v31 - *(_QWORD *)(v25 + 296);
            }
            if ( (*(_DWORD *)(v6 + 512) & 0x2000) != 0 )
            {
              v32 = v29 + *(_QWORD *)(v25 + 328) + *(_QWORD *)(v25 + 6368) + ((v29 + *(_QWORD *)(v25 + 328)) >> 8);
              v33 = *(_QWORD *)(a1 + 96);
              v116 = v33;
              if ( v32 > v30 )
              {
                goto LABEL_178;
              }
              if ( *(_QWORD *)(v33 + 8144) )
              {
                v34 = *(_QWORD *)(v33 + 296) - *(_QWORD *)(v33 + 288);
                if ( v32 > v30 - v34 )
                {
                  v35 = (v34 - v30 + v32 + *(unsigned int *)(v33 + 8160) - 1LL) / *(unsigned int *)(v33 + 8160);
                  v106 = v35;
                  v36 = *(_QWORD *)(v33 + 4960) * *(unsigned int *)(v33 + 356);
                  v37 = *(_QWORD *)(v33 + 8184);
                  if ( v36 >= v37 )
                  {
                    v38 = (*(_QWORD *)(v33 + 8184) != 0LL) + (unsigned int)((v36 - v37) / *(_QWORD *)(v33 + 8152));
                  }
                  else
                  {
                    v38 = 0;
                  }
                  HintIndex = v38;
                  ClearBits = RtlFindClearBits((PRTL_BITMAP)(v33 + 8136), v35, v38);
                  if ( ClearBits == -1 )
                  {
                    v40 = v106;
                    v41 = HintIndex;
                    while ( v40 )
                    {
                      ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v116 + 8136), 1u, v41);
                      HintIndexd = ClearBitsAndSet;
                      if ( ClearBitsAndSet == -1 )
                      {
                        goto LABEL_178;
                      }
                      v94 = *(unsigned int *)(v116 + 8160);
                      if ( ClearBitsAndSet )
                      {
                        v95 = *(_QWORD *)(v116 + 8184) / (unsigned __int64)*(unsigned int *)(v116 + 356)
                            + v94 * (ClearBitsAndSet - (*(_QWORD *)(v116 + 8184) != 0LL));
                        v128 = v95;
                      }
                      else
                      {
                        v95 = 0LL;
                        v128 = 0LL;
                      }
                      if ( (int)NtfsSetTPMap(a1, v95, v94, 1) < 0 )
                      {
                        goto LABEL_178;
                      }
                      v41 = HintIndexd;
                      v40 = --v106;
                    }
                  }
                  else
                  {
                    v91 = 0;
                    if ( ClearBits )
                    {
                      LOBYTE(v91) = *(_QWORD *)(v116 + 8184) != 0LL;
                      v92 = *(_QWORD *)(v116 + 8184) / (unsigned __int64)*(unsigned int *)(v116 + 356)
                          + *(unsigned int *)(v116 + 8160) * (unsigned __int64)(ClearBits - v91);
                    }
                    else
                    {
                      v92 = 0LL;
                    }
                    HintIndexc = v92;
                    v108 = (unsigned int)(*(_DWORD *)(v116 + 8160) * v106);
                    if ( (int)NtfsSetTPMap(a1, v92, (unsigned int)v108, 1) < 0 )
                    {
                      goto LABEL_178;
                    }
                    NtfsAddCachedRun((_LIST_ENTRY *)a1, v116, HintIndexc, v108, 2, 0);
                  }
                  v29 = v114;
                }
              }
            }
          }
          if ( (v20 & 0x20) != 0 && (v134 & 1) != 0 )
          {
            if ( v20 < 0 )
            {
              v66 = &PoolWithTag[1].Buffer[(unsigned __int64)v24 >> 5];
              *v66 &= ~(1 << (v24 & 0x1F));
              if ( !*(_QWORD *)&PoolWithTag->SizeOfBitMap )
              {
                v43 = LOWORD(PoolWithTag->Buffer) - 1;
                goto LABEL_65;
              }
              --WORD2(PoolWithTag[2].Buffer);
            }
          }
          else
          {
            if ( v20 < 0 )
            {
              goto LABEL_66;
            }
            v42 = &PoolWithTag[1].Buffer[(unsigned __int64)v24 >> 5];
            *v42 |= 1 << (v24 & 0x1F);
            if ( !*(_QWORD *)&PoolWithTag->SizeOfBitMap )
            {
              v43 = LOWORD(PoolWithTag->Buffer) + 1;
LABEL_65:
              LOWORD(PoolWithTag->Buffer) = v43;
              goto LABEL_66;
            }
            ++WORD2(PoolWithTag[2].Buffer);
          }
LABEL_66:
          if ( (v20 & 0x20) != 0 )
          {
            **(_QWORD **)&PoolWithTag[2].SizeOfBitMap += v29;
            if ( (v134 & 1) == 0 )
            {
              SetPackedBitValue(
                *(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 12LL,
                *(unsigned __int8 *)(v6 + 462),
                v24,
                v119);
              v29 = v114;
            }
          }
          *(_QWORD *)(v6 + 576) += v29 << *(_BYTE *)(v25 + 488);
          if ( _bittest((const signed __int32 *)(v6 + 512), 0xDu) )
          {
            v44 = *(_QWORD *)(v25 + 328) + v29;
            *(_QWORD *)(v25 + 328) = v44;
            if ( v29 <= 0 )
            {
              if ( v44 < *(_QWORD *)(v25 + 8312) )
              {
                *(_QWORD *)(v25 + 8312) = v44;
              }
              v67 = *(_QWORD *)(v25 + 304) - (v44 + *(_QWORD *)(v25 + 6368) + (v44 >> 8));
              if ( v67 <= 0 )
              {
                v67 = 0LL;
              }
              do
              {
                v68 = *(_QWORD *)(v25 + 8344);
                v69 = v68;
                if ( v67 < v68 )
                {
                  v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8344), v67, v68);
                }
              }
              while ( v69 != v68 );
              do
              {
                v70 = *(_QWORD *)(v25 + 8352);
                v71 = v70;
                if ( v67 > v70 )
                {
                  v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8352), v67, v70);
                }
              }
              while ( v71 != v70 );
            }
            else
            {
              if ( v44 > *(_QWORD *)(v25 + 8320) )
              {
                *(_QWORD *)(v25 + 8320) = v44;
              }
              v45 = *(_QWORD *)(v25 + 304) - (v44 + *(_QWORD *)(v25 + 6368) + (v44 >> 8));
              if ( v45 <= 0 )
              {
                v45 = 0LL;
              }
              do
              {
                v46 = *(_QWORD *)(v25 + 8344);
                v47 = v46;
                if ( v45 < v46 )
                {
                  v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8344), v45, v46);
                }
              }
              while ( v47 != v46 );
              do
              {
                v48 = *(_QWORD *)(v25 + 8352);
                v49 = v48;
                if ( v45 > v48 )
                {
                  v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8352), v45, v48);
                }
              }
              while ( v49 != v48 );
            }
            v111 = v112;
            v134 = v99;
            PoolWithTag = v110;
            v21 = v115;
            v24 = v109;
          }
LABEL_41:
          v109 = ++v24;
          v23 = v111;
        }
        else
        {
          v109 = ++v24;
          v23 = v111;
        }
      }
      else
      {
        v109 = ++v24;
        v23 = v111;
      }
    }
    if ( v111 != (_DWORD)v122 )
    {
      LODWORD(v9) = v111 + 1;
      v111 = v9;
      v112 = v9;
      PoolWithTag = 0LL;
      LODWORD(v117) = 0;
      v109 = 0;
      continue;
    }
    break;
  }
  v20 |= 0x10u;
  v25 = v120;
LABEL_178:
  if ( (v20 & 8) != 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v25 + 6376));
  }
  if ( (v20 & 4) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v25 + 720));
  }
  if ( (v20 & 2) != 0 )
  {
    v96 = *(_QWORD *)(v25 + 72);
    if ( *(_WORD *)v96 == 1794 )
    {
      v97 = (_ERESOURCE *)(*(_QWORD *)(v96 + 104) + 64LL);
    }
    else
    {
      v97 = *(_ERESOURCE **)(v96 + 8);
    }
    ExReleaseResourceLite(v97);
  }
  if ( (v20 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  }
  return (v20 & 0x10) != 0;
}
