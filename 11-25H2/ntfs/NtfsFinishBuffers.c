/*
 * XREFs of NtfsFinishBuffers @ 0x14022E510
 * Callers:
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     NtfsMapCompressionContext @ 0x140028120 (NtfsMapCompressionContext.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x14003A840 (NtfsDecryptBuffers.c)
 *     NtfsReservedUnmapBuffer @ 0x14003CE8C (NtfsReservedUnmapBuffer.c)
 *     NtfsCompressionFilter @ 0x140047638 (NtfsCompressionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsPersistDelayedAllocation @ 0x140173AC0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        struct _MDL **a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v9; // r13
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
  struct _MDL *v27; // rax
  LONGLONG v28; // r13
  LONGLONG v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // r8d
  __int64 i; // rdx
  __int64 v33; // r12
  char *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  LONGLONG v37; // r10
  char v38; // al
  LONGLONG v39; // rdx
  ULONG v40; // r9d
  unsigned int v41; // eax
  unsigned int v42; // edx
  UCHAR *v43; // rdx
  NTSTATUS v44; // eax
  int v45; // ecx
  PVOID v46; // rax
  UCHAR *v47; // rdx
  NTSTATUS v48; // eax
  int v49; // ecx
  size_t v50; // r8
  size_t v51; // r8
  __int64 v52; // r8
  PVOID v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // eax
  ULONG v56; // ecx
  ULONG v57; // eax
  PVOID v58; // rcx
  ULONG v59; // r8d
  UCHAR *v60; // r10
  NTSTATUS v61; // eax
  unsigned int v62; // r8d
  __int64 v63; // rax
  unsigned int v64; // edx
  int v65; // eax
  __int64 v67; // rax
  char v68; // r11
  int v69; // r8d
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // r15
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-1E8h]
  char v74; // [rsp+50h] [rbp-1B8h]
  char v75; // [rsp+51h] [rbp-1B7h]
  char v76; // [rsp+52h] [rbp-1B6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1B4h]
  unsigned int v78; // [rsp+54h] [rbp-1B4h]
  unsigned int v79; // [rsp+54h] [rbp-1B4h]
  unsigned int v80; // [rsp+54h] [rbp-1B4h]
  ULONG UncompressedBufferSize; // [rsp+58h] [rbp-1B0h]
  int v82; // [rsp+5Ch] [rbp-1ACh]
  unsigned int v83; // [rsp+60h] [rbp-1A8h]
  struct _MDL **Src; // [rsp+68h] [rbp-1A0h]
  UCHAR *Srca; // [rsp+68h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+68h] [rbp-1A0h]
  _DWORD *Srcc; // [rsp+68h] [rbp-1A0h]
  UCHAR *v88; // [rsp+70h] [rbp-198h]
  ULONG UncompressedFragmentSize; // [rsp+78h] [rbp-190h]
  ULONG v90; // [rsp+7Ch] [rbp-18Ch]
  unsigned int v91; // [rsp+80h] [rbp-188h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-180h] BYREF
  struct _MDL *v93; // [rsp+90h] [rbp-178h]
  void *v94; // [rsp+98h] [rbp-170h]
  ULONG v95; // [rsp+A0h] [rbp-168h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-164h]
  ULONG v97; // [rsp+A8h] [rbp-160h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+ACh] [rbp-15Ch] BYREF
  __int64 v99; // [rsp+B0h] [rbp-158h] BYREF
  ULONG v100; // [rsp+B8h] [rbp-150h] BYREF
  LONGLONG v101; // [rsp+C0h] [rbp-148h] BYREF
  _WORD *v102; // [rsp+C8h] [rbp-140h]
  __int64 v103; // [rsp+D0h] [rbp-138h]
  __int64 v104; // [rsp+D8h] [rbp-130h]
  ULONG v105; // [rsp+E0h] [rbp-128h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+E4h] [rbp-124h] BYREF
  LONGLONG v107; // [rsp+F0h] [rbp-118h]
  __int64 v108; // [rsp+F8h] [rbp-110h] BYREF
  _BYTE *v109; // [rsp+100h] [rbp-108h]
  LONGLONG v110; // [rsp+108h] [rbp-100h]
  struct _MDL *v111; // [rsp+110h] [rbp-F8h]
  __int64 v112; // [rsp+118h] [rbp-F0h]
  __int64 v113; // [rsp+120h] [rbp-E8h]
  __int64 v114; // [rsp+128h] [rbp-E0h]
  __int64 v115; // [rsp+130h] [rbp-D8h]
  __int64 v116; // [rsp+138h] [rbp-D0h]
  LONGLONG v117; // [rsp+140h] [rbp-C8h]
  __int64 v118; // [rsp+148h] [rbp-C0h]
  __int64 v119; // [rsp+150h] [rbp-B8h]
  __int64 v120; // [rsp+158h] [rbp-B0h]
  struct _MDL **v121; // [rsp+160h] [rbp-A8h]
  __int64 v122; // [rsp+168h] [rbp-A0h]
  _QWORD *v123; // [rsp+170h] [rbp-98h]
  _BYTE v124[64]; // [rsp+180h] [rbp-88h] BYREF

  v9 = (__int64)a2;
  Src = a2;
  v120 = a1;
  v121 = a2;
  v122 = a3;
  v112 = a7;
  v115 = a7;
  v11 = 0LL;
  v101 = 0LL;
  v108 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v99 = 0LL;
  v82 = 0;
  v12 = *(_QWORD *)(a3 + 192);
  v104 = v12;
  v118 = v12;
  v75 = 0;
  PoolWithTag = 0LL;
  v88 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_3;
    v67 = *(_QWORD *)(a1 + 184);
    if ( !v67 || *(_QWORD *)(v67 + 80) != a3 )
      goto LABEL_3;
    v68 = 0;
    v69 = *(_DWORD *)(a3 + 452);
    v70 = -v69;
    v71 = a4 & v70;
    v72 = v70 & (a4 + a5);
    if ( a4 + a5 < *(_QWORD *)(a7 + 24) )
    {
      if ( v72 <= v71 )
        goto LABEL_182;
      v82 = NtfsPersistDelayedAllocation(
              a1,
              v71 >> *(_BYTE *)(v12 + 488),
              (v72 >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v82 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v82 < 0xFFFFFFED
          && v82 != -1073741802
          && v82 != -1073741807
          && (unsigned int)(v82 + 2147483643) > 1
          && v82 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v82, 0xC2171u);
        }
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 794993LL);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 460) )
        {
          if ( (*(_DWORD *)(v104 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, a4, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5, 0x274000C218ALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC218Bu);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 795019LL);
          }
          v11 = v72;
        }
        v68 = 1;
        goto LABEL_182;
      }
    }
    else
    {
      v82 = NtfsPersistDelayedAllocation(
              a1,
              v71 >> *(_BYTE *)(v12 + 488),
              ((v70 & (a5 + a4 + v69 - 1)) >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v82 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v82 < 0xFFFFFFED
          && v82 != -1073741802
          && v82 != -1073741807
          && (unsigned int)(v82 + 2147483643) > 1
          && v82 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v82, 0xC2137u);
        }
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 794935LL);
      }
      if ( *(_DWORD *)(a1 + 24) && *(_BYTE *)(a3 + 460) )
      {
        if ( (*(_DWORD *)(v104 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, a4, a5, 1) )
        {
          NtfsAllocateDiskFullContext(a1, a5, 0x273000C2153LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC2154u);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794964LL);
        }
        v11 = a4 + a5;
      }
    }
    v68 = 0;
LABEL_182:
    if ( v11 > *(_QWORD *)(a3 + 464) )
      *(_QWORD *)(a3 + 464) = v11;
    if ( v68 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_3:
    if ( v9 == *(_QWORD *)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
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
            break;
          v19 = (__int64)(v16 - 10);
          v20 = *(_QWORD *)(a3 + 184);
          if ( v19 == v20 )
          {
            v21 = (_QWORD *)(v20 + 80);
            v22 = *v21;
            v23 = (_QWORD *)v21[1];
            if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v23 != v21 )
              goto LABEL_10;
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
LABEL_10:
            __fastfail(3u);
          *v17 = v16;
          v17[1] = v18;
          v16[1] = v17;
          *v18 = v17;
          NtfsDeallocateCompressionBuffer(a1, v9, a7, 1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v82;
  }
  if ( *(_QWORD *)(a3 + 504) && *(int *)(a3 + 200) >= 0 && *(_DWORD *)(a3 + 256) == 128 && qword_140099A00 )
  {
    NtfsDecryptBuffers(v12, a2, a3, a4, a6, a7);
    v12 = v104;
  }
  v102 = (_WORD *)(a3 + 460);
  if ( *(_BYTE *)(a3 + 460) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_167:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v82;
    }
    v24 = *(_DWORD *)(a3 + 452);
    v95 = v24;
    CompressBufferWorkSpaceSize[2] = v24;
    v25 = *(unsigned int *)(v12 + 480);
    v109 = (_BYTE *)(v12 + 488);
    v26 = *(_DWORD *)(v12 + 488);
    v97 = ((unsigned int)v25 + v24) >> v26;
    v91 = 0;
    v83 = 0;
    v82 = 0;
    v123 = (_QWORD *)(a7 + 48);
    v27 = *(struct _MDL **)(a7 + 48);
    v93 = v27;
    if ( !v27 )
    {
      v27 = *(struct _MDL **)(v9 + 8);
      v93 = v27;
    }
    v111 = v27;
    CompressFragmentWorkSpaceSize = v24 - 1;
    FragmentOffset = (v24 - 1) & a4;
    v28 = (a4 + v25 - FragmentOffset) >> v26;
    if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v28, &v101, &v99) )
    {
      v29 = v101;
    }
    else
    {
      v29 = -1LL;
      v101 = -1LL;
    }
    v30 = v99;
    if ( v99 >= 0x7FFFFFFFFFFFFFFFLL - v28 )
    {
      v76 = 0;
    }
    else
    {
      v76 = 1;
      if ( v29 != -1 )
        goto LABEL_24;
    }
    v30 = 0LL;
    v99 = 0LL;
LABEL_24:
    v107 = v30 + v28;
    v31 = a5;
    i = (-v95 & (a5 + a4 + (int)CompressFragmentWorkSpaceSize)) >> *v109;
    v110 = i;
    v113 = v97;
    v114 = v97;
    v103 = v97;
    v33 = (__int64)Src;
    while ( v31 )
    {
      v34 = (char *)NtfsMapCompressionContext(a7, v33);
      v94 = v34;
      v35 = v103;
      if ( v34 )
      {
        v94 = &v34[*(unsigned int *)(a7 + 64)];
        v35 = v113;
        v103 = v113;
      }
      v36 = v108;
      v37 = v107;
      v38 = v76;
LABEL_29:
      while ( v38 && v99 < v35 && v99 + v28 == v37 )
      {
        v99 += v36;
        while ( 1 )
        {
          v37 += v36;
          v107 = v37;
          if ( v37 >= v110 )
          {
            v38 = 1;
            v76 = 1;
LABEL_170:
            v35 = v114;
            v103 = v114;
            goto LABEL_29;
          }
          if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v37, &v101, &v108) )
          {
            v39 = v101;
          }
          else
          {
            v39 = -1LL;
            v101 = -1LL;
          }
          v37 = v107;
          v36 = v108;
          if ( v108 >= 0x7FFFFFFFFFFFFFFFLL - v107 )
            break;
          v38 = 1;
          v76 = 1;
          if ( v39 != -1 )
            goto LABEL_170;
        }
        v38 = 0;
        v76 = 0;
        v35 = v114;
        v103 = v114;
      }
      v119 = v35;
      if ( v99 >= v35 )
      {
        v41 = v95;
        v40 = v95;
        v90 = v95;
        v99 -= v35;
      }
      else
      {
        v40 = (_DWORD)v99 << *(_DWORD *)v109;
        v90 = v40;
        v99 = 0LL;
        v41 = v95;
      }
      v28 += v35;
      v117 = v28;
      v42 = v41 - FragmentOffset;
      if ( v41 - FragmentOffset > a5 )
        v42 = a5;
      UncompressedBufferSize = v42;
      v74 = 0;
      if ( v40 )
      {
        if ( v40 == v41 )
        {
          NtfsCopyIntoMdl(
            a1,
            (__int64)v93,
            v42,
            *(_DWORD *)(a7 + 64) + v83,
            (char *)(*(_QWORD *)(a7 + 32) + v91 + FragmentOffset));
        }
        else if ( v94 )
        {
          if ( v42 >= v41 )
          {
            if ( (unsigned int)MmMdlPageContentsState(v93, 2LL, v35) == 1 )
            {
              v43 = (UCHAR *)v94 + v83;
            }
            else
            {
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
              v88 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         0x4446744Eu);
                v88 = PoolWithTag;
              }
              v43 = PoolWithTag;
            }
            for ( Srca = v43; ; v43 = Srca )
            {
              v44 = RtlDecompressBufferEx2(
                      (unsigned __int8)*v102 + 1,
                      v43,
                      UncompressedBufferSize,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v91),
                      v90,
                      0x1000u,
                      FinalUncompressedSize,
                      0LL);
              v45 = v44;
              v82 = v44;
              v78 = v44;
              if ( PoolWithTag && (v44 >= 0 || v74) )
              {
                v50 = UncompressedBufferSize;
                if ( v44 >= 0 )
                  v50 = FinalUncompressedSize[0];
                memmove((char *)v94 + v83, Srca, v50);
                v45 = v82;
              }
              if ( v45 >= 0 )
                break;
              if ( NtfsStatusDebugFlags )
              {
                i = v78;
                if ( v78 < 0xFFFFFFED
                  && v78 != -1073741802
                  && v78 != -1073741807
                  && v78 + 2147483643 > 1
                  && v78 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v78, 0xC20A4u);
                }
              }
              v82 = 0;
              if ( v74 )
              {
LABEL_73:
                PoolWithTag = v88;
                goto LABEL_160;
              }
              memset(Srca, 219, UncompressedBufferSize);
              v74 = 1;
              PoolWithTag = v88;
            }
          }
          else
          {
            if ( !*(_QWORD *)(a7 + 96) )
            {
              CompressBufferWorkSpaceSize[0] = 0;
              CompressFragmentWorkSpaceSize = 0;
              CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                           (unsigned __int8)*v102 + 1,
                                           CompressBufferWorkSpaceSize,
                                           &CompressFragmentWorkSpaceSize);
              if ( CompressionWorkSpaceSize < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
                  && CompressionWorkSpaceSize != -1073741802
                  && CompressionWorkSpaceSize != -1073741807
                  && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
                  && CompressionWorkSpaceSize != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC1FACu);
                }
                NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794540LL);
              }
              if ( CompressFragmentWorkSpaceSize )
              {
                v46 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v46;
                if ( !v46 )
                {
                  KeAcquireGuardedMutex(&stru_140099C00);
                  v75 = 1;
                  *(_QWORD *)(a7 + 96) = qword_140099C68;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v93, 2LL, v35) == 1 )
            {
              v47 = (UCHAR *)v94 + v83;
            }
            else
            {
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
              v88 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         0x4446744Eu);
                v88 = PoolWithTag;
              }
              v47 = PoolWithTag;
            }
            for ( Srcb = v47; ; v47 = Srcb )
            {
              v48 = RtlDecompressFragmentEx(
                      (unsigned __int8)*v102 + 1,
                      v47,
                      UncompressedBufferSize,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v91),
                      v90,
                      FragmentOffset,
                      0x1000u,
                      FinalUncompressedSize,
                      *(PVOID *)(a7 + 96));
              v49 = v48;
              v82 = v48;
              v79 = v48;
              if ( PoolWithTag && (v48 >= 0 || v74) )
              {
                v51 = UncompressedBufferSize;
                if ( v48 >= 0 )
                  v51 = FinalUncompressedSize[0];
                memmove((char *)v94 + v83, Srcb, v51);
                v49 = v82;
              }
              if ( v49 >= 0 )
                break;
              if ( NtfsStatusDebugFlags )
              {
                i = v79;
                if ( v79 < 0xFFFFFFED
                  && v79 != -1073741802
                  && v79 != -1073741807
                  && v79 + 2147483643 > 1
                  && v79 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v79, 0xC2019u);
                }
              }
              v82 = 0;
              if ( v74 )
                goto LABEL_73;
              memset(Srcb, 223, UncompressedBufferSize);
              v74 = 1;
              PoolWithTag = v88;
            }
          }
          memset((char *)v94 + v83 + FinalUncompressedSize[0], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
        }
        else
        {
          memset(v124, 0, sizeof(v124));
          UncompressedFragmentSize = UncompressedBufferSize;
          v100 = 0;
          *(_QWORD *)FinalUncompressedSize = 0LL;
          *(_QWORD *)v124 = 0LL;
          *(_DWORD *)&v124[8] = 64;
          *(_QWORD *)&v124[32] = 0LL;
          *(_QWORD *)&v124[40] = 0x2000LL;
          if ( !*(_QWORD *)(a7 + 96) )
          {
            v105 = 0;
            v97 = 0;
            v82 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v102 + 1, &v105, &v97);
            if ( v82 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v82 < 0xFFFFFFED
                && v82 != -1073741802
                && v82 != -1073741807
                && (unsigned int)(v82 + 2147483643) > 1
                && v82 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v82, 0xC1EFBu);
              }
              NtfsRaiseStatusInternal(a1, v82, 0, 0, 794363LL);
            }
            if ( v97 )
            {
              v53 = ExAllocatePoolWithTag(PoolType, v97, 0x4446744Eu);
              *(_QWORD *)(a7 + 96) = v53;
              if ( !v53 )
              {
                KeAcquireGuardedMutex(&stru_140099C00);
                v75 = 1;
                *(_QWORD *)(a7 + 96) = qword_140099C68;
              }
            }
          }
          if ( (unsigned int)MmMdlPageContentsState(v93, 2LL, v52) != 1 )
          {
            v54 = 4096;
            if ( UncompressedBufferSize < 0x1000 )
              v54 = UncompressedBufferSize;
            PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v54, 0x4446744Eu);
            v88 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v55 = 4096;
              if ( UncompressedBufferSize < 0x1000 )
                v55 = UncompressedBufferSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v55, 0x4446744Eu);
              v88 = PoolWithTag;
            }
          }
          Srcc = (_DWORD *)(v115 + 64);
          v56 = FinalUncompressedSize[0];
          for ( i = UncompressedBufferSize; (_DWORD)i; UncompressedFragmentSize = i )
          {
            v57 = 4096;
            if ( (unsigned int)i < 0x1000 )
              v57 = i;
            Srcc = (_DWORD *)(a7 + 64);
            v116 = v104 + 5384;
            v58 = NtfsReservedMapBuffer(
                    v104 + 5384,
                    v93,
                    (struct _MDL *)v124,
                    UncompressedBufferSize + v83 + *(_DWORD *)(a7 + 64) - i,
                    v57);
            v94 = v58;
            v59 = 4096;
            if ( UncompressedFragmentSize < 0x1000 )
              v59 = UncompressedFragmentSize;
            v60 = PoolWithTag;
            if ( !PoolWithTag )
              v60 = (UCHAR *)v58;
            v61 = RtlDecompressFragmentEx(
                    (unsigned __int8)*v102 + 1,
                    v60,
                    v59,
                    (PUCHAR)(*(_QWORD *)(a7 + 32) + v91),
                    v90,
                    UncompressedBufferSize + FragmentOffset - UncompressedFragmentSize,
                    0x1000u,
                    &v100,
                    *(PVOID *)(a7 + 96));
            v82 = v61;
            v80 = v61;
            if ( PoolWithTag && v61 >= 0 )
              memmove(v94, PoolWithTag, v100);
            NtfsReservedUnmapBuffer(v116, (__int64)v124);
            if ( v82 >= 0 )
            {
              v56 = v100 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v100;
              v64 = UncompressedFragmentSize;
            }
            else
            {
              if ( NtfsStatusDebugFlags
                && v80 < 0xFFFFFFED
                && v80 != -1073741802
                && v80 != -1073741807
                && v80 + 2147483643 > 1
                && v80 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v80, 0xC1F5Du);
              }
              v82 = 0;
              v62 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
                v62 = UncompressedFragmentSize;
              NtfsFillMdl(a1, (__int64)v93, v62, UncompressedBufferSize + v83 + *Srcc - UncompressedFragmentSize, 0xDFu);
              v63 = 4096LL;
              v64 = UncompressedFragmentSize;
              if ( UncompressedFragmentSize < 0x1000 )
                v63 = UncompressedFragmentSize;
              v56 = v63 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v63;
              PoolWithTag = v88;
            }
            v65 = v64;
            if ( v64 > 0x1000 )
              v65 = 4096;
            i = v64 - v65;
          }
          if ( UncompressedBufferSize != v56 )
            NtfsFillMdl(a1, (__int64)v93, UncompressedBufferSize - v56, *Srcc + v56 + v83, 0);
        }
      }
      else
      {
        NtfsFillMdl(a1, (__int64)v93, v42, *(_DWORD *)(a7 + 64) + v83, 0);
      }
LABEL_160:
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v88 = 0LL;
      }
      if ( v75 )
      {
        KeReleaseGuardedMutex(&stru_140099C00);
        v75 = 0;
        *(_QWORD *)(a7 + 96) = 0LL;
      }
      if ( v82 < 0 )
        break;
      FragmentOffset = 0;
      v83 += UncompressedBufferSize;
      v91 += v90;
      v31 = a5 - UncompressedBufferSize;
      a5 -= UncompressedBufferSize;
    }
    LOBYTE(i) = 1;
    KeFlushIoBuffers(*v123, i, 0LL);
    goto LABEL_167;
  }
  return 0LL;
}
