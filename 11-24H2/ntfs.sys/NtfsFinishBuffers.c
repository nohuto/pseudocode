/*
 * XREFs of NtfsFinishBuffers
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCompressionFilter
 *     NtfsCopyIntoMdl
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDecryptBuffers
 *     NtfsFillMdl
 *     NtfsLookupAllocation
 *     NtfsMapCompressionContext
 *     NtfsPersistDelayedAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReserveClusters
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v11; // rbx
  __int64 v12; // rcx
  UCHAR *PoolWithTag; // r15
  char v14; // r15
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  ULONG v24; // r8d
  __int64 v25; // rdx
  int v26; // ecx
  _MDL *v27; // rax
  LONGLONG v28; // r13
  LONGLONG v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // r8d
  __int64 v32; // r12
  char *v33; // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  LONGLONG v36; // r10
  char v37; // al
  LONGLONG v38; // rdx
  ULONG v39; // r9d
  unsigned int v40; // eax
  unsigned int v41; // edx
  UCHAR *v42; // rdx
  NTSTATUS v43; // eax
  int v44; // ecx
  PVOID v45; // rax
  UCHAR *v46; // rdx
  NTSTATUS v47; // eax
  int v48; // ecx
  size_t v49; // r8
  size_t v50; // r8
  PVOID v51; // rax
  unsigned int v52; // eax
  unsigned int v53; // eax
  ULONG v54; // ecx
  unsigned int i; // edx
  ULONG v56; // eax
  PVOID v57; // rcx
  ULONG v58; // r8d
  UCHAR *v59; // r10
  NTSTATUS v60; // eax
  unsigned int v61; // r8d
  __int64 v62; // rax
  unsigned int v63; // edx
  int v64; // eax
  __int64 v66; // rax
  char v67; // r11
  int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r15
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-1E8h]
  char v73; // [rsp+50h] [rbp-1B8h]
  char v74; // [rsp+51h] [rbp-1B7h]
  char v75; // [rsp+52h] [rbp-1B6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1B4h]
  unsigned int v77; // [rsp+54h] [rbp-1B4h]
  unsigned int v78; // [rsp+54h] [rbp-1B4h]
  unsigned int v79; // [rsp+54h] [rbp-1B4h]
  ULONG UncompressedBufferSize; // [rsp+58h] [rbp-1B0h]
  signed int v81; // [rsp+5Ch] [rbp-1ACh]
  unsigned int v82; // [rsp+60h] [rbp-1A8h]
  UCHAR *Srca; // [rsp+68h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+68h] [rbp-1A0h]
  _DWORD *Srcc; // [rsp+68h] [rbp-1A0h]
  UCHAR *v87; // [rsp+70h] [rbp-198h]
  ULONG UncompressedFragmentSize; // [rsp+78h] [rbp-190h]
  ULONG v89; // [rsp+7Ch] [rbp-18Ch]
  unsigned int v90; // [rsp+80h] [rbp-188h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-180h] BYREF
  PMDL MemoryDescriptorList; // [rsp+90h] [rbp-178h]
  void *v93; // [rsp+98h] [rbp-170h]
  ULONG v94; // [rsp+A0h] [rbp-168h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-164h]
  ULONG v96; // [rsp+A8h] [rbp-160h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+ACh] [rbp-15Ch] BYREF
  __int64 v98; // [rsp+B0h] [rbp-158h] BYREF
  ULONG v99; // [rsp+B8h] [rbp-150h] BYREF
  LONGLONG v100; // [rsp+C0h] [rbp-148h] BYREF
  _WORD *v101; // [rsp+C8h] [rbp-140h]
  __int64 v102; // [rsp+D0h] [rbp-138h]
  __int64 v103; // [rsp+D8h] [rbp-130h]
  ULONG v104; // [rsp+E0h] [rbp-128h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+E4h] [rbp-124h] BYREF
  LONGLONG v106; // [rsp+F0h] [rbp-118h]
  __int64 v107; // [rsp+F8h] [rbp-110h] BYREF
  _BYTE *v108; // [rsp+100h] [rbp-108h]
  __int64 v109; // [rsp+108h] [rbp-100h]
  _MDL *v110; // [rsp+110h] [rbp-F8h]
  __int64 v111; // [rsp+118h] [rbp-F0h]
  __int64 v112; // [rsp+120h] [rbp-E8h]
  __int64 v113; // [rsp+128h] [rbp-E0h]
  __int64 v114; // [rsp+130h] [rbp-D8h]
  __int64 v115; // [rsp+138h] [rbp-D0h]
  LONGLONG v116; // [rsp+140h] [rbp-C8h]
  __int64 v117; // [rsp+148h] [rbp-C0h]
  __int64 v118; // [rsp+150h] [rbp-B8h]
  __int64 v119; // [rsp+158h] [rbp-B0h]
  __int64 v120; // [rsp+160h] [rbp-A8h]
  __int64 v121; // [rsp+168h] [rbp-A0h]
  PMDL *v122; // [rsp+170h] [rbp-98h]
  _BYTE v123[64]; // [rsp+180h] [rbp-88h] BYREF

  v119 = a1;
  v120 = a2;
  v121 = a3;
  v111 = a7;
  v114 = a7;
  v11 = 0LL;
  v100 = 0LL;
  v107 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v98 = 0LL;
  v81 = 0;
  v12 = *(_QWORD *)(a3 + 192);
  v103 = v12;
  v117 = v12;
  v74 = 0;
  PoolWithTag = 0LL;
  v87 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
    {
      goto LABEL_3;
    }
    v66 = *(_QWORD *)(a1 + 184);
    if ( !v66 || *(_QWORD *)(v66 + 80) != a3 )
    {
      goto LABEL_3;
    }
    v67 = 0;
    v68 = *(_DWORD *)(a3 + 452);
    v69 = -v68;
    v70 = a4 & v69;
    v71 = v69 & (a4 + a5);
    if ( a4 + a5 < *(_QWORD *)(a7 + 24) )
    {
      if ( v71 <= v70 )
      {
        goto LABEL_182;
      }
      v81 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v70 >> *(_BYTE *)(v12 + 488),
              (v71 >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v81 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v81 < 0xFFFFFFED
          && v81 != -1073741802
          && v81 != -1073741807
          && (unsigned int)(v81 + 2147483643) > 1
          && v81 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v81, 0xC2171u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v81, 0LL, 0LL, 794993LL);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 460) )
        {
          if ( (*(_DWORD *)(v103 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, a4, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5, 0x274000C218ALL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC218Bu);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 795019LL);
          }
          v11 = v71;
        }
        v67 = 1;
        goto LABEL_182;
      }
    }
    else
    {
      v81 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v70 >> *(_BYTE *)(v12 + 488),
              ((v69 & (a5 + a4 + v68 - 1)) >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v81 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v81 < 0xFFFFFFED
          && v81 != -1073741802
          && v81 != -1073741807
          && (unsigned int)(v81 + 2147483643) > 1
          && v81 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v81, 0xC2137u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v81, 0LL, 0LL, 794935LL);
      }
      if ( *(_DWORD *)(a1 + 24) && *(_BYTE *)(a3 + 460) )
      {
        if ( (*(_DWORD *)(v103 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, a4, a5, 1) )
        {
          NtfsAllocateDiskFullContext(a1, a5, 0x273000C2153LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC2154u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 794964LL);
        }
        v11 = a4 + a5;
      }
    }
    v67 = 0;
LABEL_182:
    if ( v11 > *(_QWORD *)(a3 + 464) )
    {
      *(_QWORD *)(a3 + 464) = v11;
    }
    if ( v67 )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
LABEL_3:
    if ( a2 == *(_QWORD *)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v14 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v15 = (_QWORD *)(a1 + 144);
        while ( 1 )
        {
          v16 = (_QWORD *)*v15;
          if ( (_QWORD *)*v15 == v15 )
          {
            break;
          }
          v19 = (__int64)(v16 - 10);
          v20 = *(_QWORD *)(a3 + 184);
          if ( v19 == v20 )
          {
            v21 = (_QWORD *)(v20 + 80);
            v22 = *v21;
            v23 = (_QWORD *)v21[1];
            if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v23 != v21 )
            {
              goto LABEL_10;
            }
            *v23 = v22;
            *(_QWORD *)(v22 + 8) = v23;
            v14 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, v19, 0);
          }
        }
        if ( v14 )
        {
          v17 = (_QWORD *)(*(_QWORD *)(a3 + 184) + 80LL);
          v18 = (_QWORD *)(a1 + 144);
          if ( v16[1] != a1 + 144 )
          {
LABEL_10:
            __fastfail(3u);
          }
          *v17 = v16;
          v17[1] = v18;
          v16[1] = v17;
          *v18 = v17;
          NtfsDeallocateCompressionBuffer(a1, (_IRP *)a2, a7, 1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v81;
  }
  if ( *(_QWORD *)(a3 + 504) && *(int *)(a3 + 200) >= 0 && *(_DWORD *)(a3 + 256) == 128 && qword_140099A40 )
  {
    NtfsDecryptBuffers(v12, a2, a3, a4, a6, a7);
    v12 = v103;
  }
  v101 = (_WORD *)(a3 + 460);
  if ( *(_BYTE *)(a3 + 460) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_167:
      KeFlushIoBuffers(*(PMDL *)(a7 + 48), 1u, 0);
      return (unsigned int)v81;
    }
    v24 = *(_DWORD *)(a3 + 452);
    v94 = v24;
    CompressBufferWorkSpaceSize[2] = v24;
    v25 = *(unsigned int *)(v12 + 480);
    v108 = (_BYTE *)(v12 + 488);
    v26 = *(_DWORD *)(v12 + 488);
    v96 = ((unsigned int)v25 + v24) >> v26;
    v90 = 0;
    v82 = 0;
    v81 = 0;
    v122 = (PMDL *)(a7 + 48);
    v27 = *(_MDL **)(a7 + 48);
    MemoryDescriptorList = v27;
    if ( !v27 )
    {
      v27 = *(_MDL **)(a2 + 8);
      MemoryDescriptorList = v27;
    }
    v110 = v27;
    CompressFragmentWorkSpaceSize = v24 - 1;
    FragmentOffset = (v24 - 1) & a4;
    v28 = (a4 + v25 - FragmentOffset) >> v26;
    if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v28, &v100, &v98) )
    {
      v29 = v100;
    }
    else
    {
      v29 = -1LL;
      v100 = -1LL;
    }
    v30 = v98;
    if ( v98 >= 0x7FFFFFFFFFFFFFFFLL - v28 )
    {
      v75 = 0;
    }
    else
    {
      v75 = 1;
      if ( v29 != -1 )
      {
        goto LABEL_24;
      }
    }
    v30 = 0LL;
    v98 = 0LL;
LABEL_24:
    v106 = v30 + v28;
    v31 = a5;
    v109 = (-v94 & (a5 + a4 + (int)CompressFragmentWorkSpaceSize)) >> *v108;
    v112 = v96;
    v113 = v96;
    v102 = v96;
    v32 = a2;
    while ( v31 )
    {
      v33 = (char *)NtfsMapCompressionContext(a7, v32);
      v93 = v33;
      v34 = v102;
      if ( v33 )
      {
        v93 = &v33[*(unsigned int *)(a7 + 64)];
        v34 = v112;
        v102 = v112;
      }
      v35 = v107;
      v36 = v106;
      v37 = v75;
LABEL_29:
      while ( v37 && v98 < v34 && v98 + v28 == v36 )
      {
        v98 += v35;
        while ( 1 )
        {
          v36 += v35;
          v106 = v36;
          if ( v36 >= v109 )
          {
            v37 = 1;
            v75 = 1;
LABEL_170:
            v34 = v113;
            v102 = v113;
            goto LABEL_29;
          }
          if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v36, &v100, &v107) )
          {
            v38 = v100;
          }
          else
          {
            v38 = -1LL;
            v100 = -1LL;
          }
          v36 = v106;
          v35 = v107;
          if ( v107 >= 0x7FFFFFFFFFFFFFFFLL - v106 )
          {
            break;
          }
          v37 = 1;
          v75 = 1;
          if ( v38 != -1 )
          {
            goto LABEL_170;
          }
        }
        v37 = 0;
        v75 = 0;
        v34 = v113;
        v102 = v113;
      }
      v118 = v34;
      if ( v98 >= v34 )
      {
        v40 = v94;
        v39 = v94;
        v89 = v94;
        v98 -= v34;
      }
      else
      {
        v39 = (_DWORD)v98 << *(_DWORD *)v108;
        v89 = v39;
        v98 = 0LL;
        v40 = v94;
      }
      v28 += v34;
      v116 = v28;
      v41 = v40 - FragmentOffset;
      if ( v40 - FragmentOffset > a5 )
      {
        v41 = a5;
      }
      UncompressedBufferSize = v41;
      v73 = 0;
      if ( v39 )
      {
        if ( v39 == v40 )
        {
          NtfsCopyIntoMdl(
            a1,
            MemoryDescriptorList,
            v41,
            *(_DWORD *)(a7 + 64) + v82,
            (char *)(*(_QWORD *)(a7 + 32) + v90 + FragmentOffset));
        }
        else if ( v93 )
        {
          if ( v41 >= v40 )
          {
            if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
            {
              v42 = (UCHAR *)v93 + v82;
            }
            else
            {
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
              v87 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         'DFtN');
                v87 = PoolWithTag;
              }
              v42 = PoolWithTag;
            }
            for ( Srca = v42; ; v42 = Srca )
            {
              v43 = RtlDecompressBufferEx2(
                      (unsigned __int8)*v101 + 1,
                      v42,
                      UncompressedBufferSize,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                      v89,
                      0x1000u,
                      FinalUncompressedSize,
                      0LL);
              v44 = v43;
              v81 = v43;
              v77 = v43;
              if ( PoolWithTag && (v43 >= 0 || v73) )
              {
                v49 = UncompressedBufferSize;
                if ( v43 >= 0 )
                {
                  v49 = FinalUncompressedSize[0];
                }
                memmove((char *)v93 + v82, Srca, v49);
                v44 = v81;
              }
              if ( v44 >= 0 )
              {
                break;
              }
              if ( NtfsStatusDebugFlags
                && v77 < 0xFFFFFFED
                && v77 != -1073741802
                && v77 != -1073741807
                && v77 + 2147483643 > 1
                && v77 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v77, 0xC20A4u);
              }
              v81 = 0;
              if ( v73 )
              {
LABEL_73:
                PoolWithTag = v87;
                goto LABEL_160;
              }
              memset(Srca, 219, UncompressedBufferSize);
              v73 = 1;
              PoolWithTag = v87;
            }
          }
          else
          {
            if ( !*(_QWORD *)(a7 + 96) )
            {
              CompressBufferWorkSpaceSize[0] = 0;
              CompressFragmentWorkSpaceSize = 0;
              CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                           (unsigned __int8)*v101 + 1,
                                           CompressBufferWorkSpaceSize,
                                           &CompressFragmentWorkSpaceSize);
              if ( CompressionWorkSpaceSize < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
                  && CompressionWorkSpaceSize != STATUS_MORE_PROCESSING_REQUIRED
                  && CompressionWorkSpaceSize != STATUS_END_OF_FILE
                  && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
                  && CompressionWorkSpaceSize != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, CompressionWorkSpaceSize, 0xC1FACu);
                }
                NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, CompressionWorkSpaceSize, 0LL, 0LL, 794540LL);
              }
              if ( CompressFragmentWorkSpaceSize )
              {
                v45 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 'DFtN');
                *(_QWORD *)(a7 + 96) = v45;
                if ( !v45 )
                {
                  KeAcquireGuardedMutex(&stru_140099C40);
                  v74 = 1;
                  *(_QWORD *)(a7 + 96) = qword_140099CA8;
                }
              }
            }
            if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
            {
              v46 = (UCHAR *)v93 + v82;
            }
            else
            {
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
              v87 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         'DFtN');
                v87 = PoolWithTag;
              }
              v46 = PoolWithTag;
            }
            for ( Srcb = v46; ; v46 = Srcb )
            {
              v47 = RtlDecompressFragmentEx(
                      (unsigned __int8)*v101 + 1,
                      v46,
                      UncompressedBufferSize,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                      v89,
                      FragmentOffset,
                      0x1000u,
                      FinalUncompressedSize,
                      *(PVOID *)(a7 + 96));
              v48 = v47;
              v81 = v47;
              v78 = v47;
              if ( PoolWithTag && (v47 >= 0 || v73) )
              {
                v50 = UncompressedBufferSize;
                if ( v47 >= 0 )
                {
                  v50 = FinalUncompressedSize[0];
                }
                memmove((char *)v93 + v82, Srcb, v50);
                v48 = v81;
              }
              if ( v48 >= 0 )
              {
                break;
              }
              if ( NtfsStatusDebugFlags
                && v78 < 0xFFFFFFED
                && v78 != -1073741802
                && v78 != -1073741807
                && v78 + 2147483643 > 1
                && v78 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v78, 0xC2019u);
              }
              v81 = 0;
              if ( v73 )
              {
                goto LABEL_73;
              }
              memset(Srcb, 223, UncompressedBufferSize);
              v73 = 1;
              PoolWithTag = v87;
            }
          }
          memset((char *)v93 + v82 + FinalUncompressedSize[0], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
        }
        else
        {
          memset(v123, 0, sizeof(v123));
          UncompressedFragmentSize = UncompressedBufferSize;
          v99 = 0;
          *(_QWORD *)FinalUncompressedSize = 0LL;
          *(_QWORD *)v123 = 0LL;
          *(_DWORD *)&v123[8] = 64;
          *(_QWORD *)&v123[32] = 0LL;
          *(_QWORD *)&v123[40] = 0x2000LL;
          if ( !*(_QWORD *)(a7 + 96) )
          {
            v104 = 0;
            v96 = 0;
            v81 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v101 + 1, &v104, &v96);
            if ( v81 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v81 < 0xFFFFFFED
                && v81 != -1073741802
                && v81 != -1073741807
                && (unsigned int)(v81 + 2147483643) > 1
                && v81 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v81, 0xC1EFBu);
              }
              NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v81, 0LL, 0LL, 794363LL);
            }
            if ( v96 )
            {
              v51 = ExAllocatePoolWithTag(PoolType, v96, 'DFtN');
              *(_QWORD *)(a7 + 96) = v51;
              if ( !v51 )
              {
                KeAcquireGuardedMutex(&stru_140099C40);
                v74 = 1;
                *(_QWORD *)(a7 + 96) = qword_140099CA8;
              }
            }
          }
          if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) != MmMdlPageContentsInvariant )
          {
            v52 = 4096;
            if ( UncompressedBufferSize < 0x1000 )
            {
              v52 = UncompressedBufferSize;
            }
            PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v52, 'DFtN');
            v87 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v53 = 4096;
              if ( UncompressedBufferSize < 0x1000 )
              {
                v53 = UncompressedBufferSize;
              }
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v53, 'DFtN');
              v87 = PoolWithTag;
            }
          }
          Srcc = (_DWORD *)(v114 + 64);
          v54 = FinalUncompressedSize[0];
          for ( i = UncompressedBufferSize; i; UncompressedFragmentSize = i )
          {
            v56 = 4096;
            if ( i < 0x1000 )
            {
              v56 = i;
            }
            Srcc = (_DWORD *)(a7 + 64);
            v115 = v103 + 5384;
            v57 = NtfsReservedMapBuffer(
                    v103 + 5384,
                    MemoryDescriptorList,
                    (_MDL *)v123,
                    UncompressedBufferSize + v82 + *(_DWORD *)(a7 + 64) - i,
                    v56);
            v93 = v57;
            v58 = 4096;
            if ( UncompressedFragmentSize < 0x1000 )
            {
              v58 = UncompressedFragmentSize;
            }
            v59 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v59 = (UCHAR *)v57;
            }
            v60 = RtlDecompressFragmentEx(
                    (unsigned __int8)*v101 + 1,
                    v59,
                    v58,
                    (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                    v89,
                    UncompressedBufferSize + FragmentOffset - UncompressedFragmentSize,
                    0x1000u,
                    &v99,
                    *(PVOID *)(a7 + 96));
            v81 = v60;
            v79 = v60;
            if ( PoolWithTag && v60 >= 0 )
            {
              memmove(v93, PoolWithTag, v99);
            }
            NtfsReservedUnmapBuffer(v115, (_MDL *)v123);
            if ( v81 >= 0 )
            {
              v54 = v99 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v99;
              v63 = UncompressedFragmentSize;
            }
            else
            {
              if ( NtfsStatusDebugFlags
                && v79 < 0xFFFFFFED
                && v79 != -1073741802
                && v79 != -1073741807
                && v79 + 2147483643 > 1
                && v79 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v79, 0xC1F5Du);
              }
              v81 = 0;
              v61 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
              {
                v61 = UncompressedFragmentSize;
              }
              NtfsFillMdl(
                a1,
                MemoryDescriptorList,
                v61,
                UncompressedBufferSize + v82 + *Srcc - UncompressedFragmentSize,
                0xDFu);
              v62 = 4096LL;
              v63 = UncompressedFragmentSize;
              if ( UncompressedFragmentSize < 0x1000 )
              {
                v62 = UncompressedFragmentSize;
              }
              v54 = v62 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v62;
              PoolWithTag = v87;
            }
            v64 = v63;
            if ( v63 > 0x1000 )
            {
              v64 = 4096;
            }
            i = v63 - v64;
          }
          if ( UncompressedBufferSize != v54 )
          {
            NtfsFillMdl(a1, MemoryDescriptorList, UncompressedBufferSize - v54, *Srcc + v54 + v82, 0);
          }
        }
      }
      else
      {
        NtfsFillMdl(a1, MemoryDescriptorList, v41, *(_DWORD *)(a7 + 64) + v82, 0);
      }
LABEL_160:
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v87 = 0LL;
      }
      if ( v74 )
      {
        KeReleaseGuardedMutex(&stru_140099C40);
        v74 = 0;
        *(_QWORD *)(a7 + 96) = 0LL;
      }
      if ( v81 < 0 )
      {
        break;
      }
      FragmentOffset = 0;
      v82 += UncompressedBufferSize;
      v90 += v89;
      v31 = a5 - UncompressedBufferSize;
      a5 -= UncompressedBufferSize;
    }
    KeFlushIoBuffers(*v122, 1u, 0);
    goto LABEL_167;
  }
  return 0LL;
}
