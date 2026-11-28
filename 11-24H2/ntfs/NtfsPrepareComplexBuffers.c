/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x140017DB0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400190B0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     FsLibLockRangeExclusive @ 0x14001967C (FsLibLockRangeExclusive.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x14001A1F4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsAllocateCompressionBuffer @ 0x14001A290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x14001A424 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsEncryptBuffers @ 0x140047700 (NtfsEncryptBuffers.c)
 *     NtfsReallocateRange @ 0x140137930 (NtfsReallocateRange.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402463B4 (NtfsCreateMdlAndBuffer.c)
 */

char __fastcall NtfsPrepareComplexBuffers(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  __int64 v9; // r15
  __int64 v10; // r12
  signed __int64 v11; // r13
  signed __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // r8
  unsigned int v15; // edi
  signed __int64 v16; // r8
  __int64 v17; // rdx
  __int16 v18; // ax
  int i; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rsi
  __int64 v24; // r8
  unsigned int v25; // edi
  unsigned int v26; // ecx
  __int64 v27; // rdx
  PIRP v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  char v31; // al
  char v32; // si
  __int64 v33; // r9
  unsigned int v34; // r11d
  bool v35; // dl
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r11
  __int64 v39; // r13
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v46; // rdx
  char v47; // si
  __int64 v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rcx
  _QWORD *v53; // rdx
  _QWORD *v54; // r13
  _QWORD *v55; // rcx
  struct _ERESOURCE *v56; // rcx
  int v57; // r9d
  int v58; // edx
  __int64 v59; // rcx
  signed __int64 v60; // r10
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // ecx
  int v64; // eax
  unsigned int v65; // ecx
  _QWORD *v66; // rcx
  _QWORD *v67; // r12
  _QWORD *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  _QWORD *v71; // rcx
  unsigned int v72; // ebx
  __int64 v73; // r10
  __int64 v74; // r13
  char v75; // cl
  char v76; // r10
  char IsCompressionUnitFullySparse; // al
  signed __int64 v78; // r11
  signed __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rdx
  int v83; // r9d
  __int64 v84; // r10
  __int64 v85; // rdx
  unsigned int v86; // r13d
  unsigned int v87; // esi
  signed __int64 v88; // r10
  __int64 v89; // rdx
  struct _ERESOURCE *v90; // rcx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v92; // rdi
  __int64 v93; // r13
  __int64 v94; // rdi
  __int64 v95; // r12
  signed __int64 v96; // r15
  int v97; // ecx
  PIRP v98; // rcx
  PIRP v99; // rcx
  char v100; // al
  char v101; // cl
  signed __int64 v102; // r15
  LONGLONG v103; // rdx
  __int64 v104; // r8
  char v105; // cl
  unsigned __int64 v106; // rdx
  __int64 v107; // rcx
  unsigned int v108; // r9d
  unsigned int v109; // r10d
  __int64 v110; // rdx
  char v111; // [rsp+50h] [rbp-138h]
  __int64 v112; // [rsp+58h] [rbp-130h]
  __int64 v113; // [rsp+58h] [rbp-130h]
  signed __int64 v114; // [rsp+58h] [rbp-130h]
  __int64 v115; // [rsp+58h] [rbp-130h]
  char v116; // [rsp+61h] [rbp-127h]
  __int16 v117; // [rsp+62h] [rbp-126h]
  char v118; // [rsp+64h] [rbp-124h]
  int v119[2]; // [rsp+68h] [rbp-120h]
  int v120[2]; // [rsp+70h] [rbp-118h] BYREF
  __int64 v121; // [rsp+78h] [rbp-110h]
  int v122; // [rsp+80h] [rbp-108h] BYREF
  int v123[2]; // [rsp+88h] [rbp-100h]
  unsigned int v124; // [rsp+90h] [rbp-F8h]
  __int64 v125; // [rsp+98h] [rbp-F0h]
  signed __int64 v126; // [rsp+A0h] [rbp-E8h]
  int v127[2]; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v128; // [rsp+B0h] [rbp-D8h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp-D0h]
  __int64 v130; // [rsp+C0h] [rbp-C8h]
  __int64 v131; // [rsp+C8h] [rbp-C0h]
  __int64 v132; // [rsp+D0h] [rbp-B8h]
  signed __int64 v133; // [rsp+D8h] [rbp-B0h]
  __int64 v134; // [rsp+E0h] [rbp-A8h]
  LONGLONG v135; // [rsp+E8h] [rbp-A0h] BYREF
  signed __int64 v136; // [rsp+F0h] [rbp-98h]
  ULONG UncompressedBufferSize[2]; // [rsp+F8h] [rbp-90h]
  int v138; // [rsp+100h] [rbp-88h]
  __int64 v139; // [rsp+108h] [rbp-80h] BYREF
  __int64 v140; // [rsp+118h] [rbp-70h]
  __int64 v141; // [rsp+120h] [rbp-68h]
  __int64 v142; // [rsp+128h] [rbp-60h]
  __int64 v143; // [rsp+130h] [rbp-58h]
  __int128 v144[5]; // [rsp+138h] [rbp-50h] BYREF
  unsigned int v145; // [rsp+1B0h] [rbp+28h]

  *(_QWORD *)v119 = a4;
  Irp = a2;
  v9 = a7;
  v134 = a7;
  v142 = a1;
  v141 = a3;
  v143 = a7;
  *(_QWORD *)v127 = 0LL;
  *(_QWORD *)v120 = 0LL;
  v139 = 0LL;
  v135 = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v132 = v10;
  v122 = 0;
  v131 = 0LL;
  v130 = 0LL;
  v112 = 0LL;
  v118 = 0;
  v111 = 0;
  v136 = *(_QWORD *)(a3 + 632);
  *(_BYTE *)(a7 + 110) = 0;
  v117 = *(_WORD *)(a3 + 460) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 504) || *(_DWORD *)(a3 + 256) != 128 || (a6 & 6) != 0 || (v116 = 1, *(int *)(a3 + 200) < 0) )
    v116 = 0;
  v11 = *(unsigned int *)(a3 + 452);
  v138 = v11;
  v123[0] = (v11 - 1) & a4;
  v124 = (unsigned int)(v11 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488);
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v126 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v13 = *(_QWORD *)v119;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v123[0] - *(_QWORD *)v119 < v11 )
    v14 = v123[0] + UncompressedBufferSize[0] - v119[0];
  else
    v14 = (unsigned int)v11;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v121 = -(int)v11;
  v15 = a5;
  v16 = v121 & (a5 + *(_QWORD *)v119 + (int)v11 - 1);
  v133 = v16;
  v17 = (v16 - 1) >> *(_BYTE *)(v10 + 488);
  v128 = v17;
  v18 = v117;
  if ( v117 == (__int16)0x8000 && !*(_BYTE *)(a7 + 111) && *(_DWORD *)(a3 + 456) && !v116 && v126 > v16 )
  {
    v100 = NtfsLookupAllocation(a1, a3, v17, v127, v120);
    v16 = v133;
    if ( !v100 )
    {
      v16 = *(unsigned int *)(a3 + 456) - v11 + v133;
      if ( v16 >= (v126 & v121) )
        v16 = v126 & v121;
      v133 = v16;
      v128 = (v16 - 1) >> *(_BYTE *)(v10 + 488);
    }
    v18 = 0x8000;
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    v46 = a7 + 112;
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v16 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Irp + 23) + 48LL) + 80LL) & 2) == 0
        && (*((_DWORD *)Irp + 4) & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(Irp), v46 = a7 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        LODWORD(v125) = 4;
      }
      else
      {
        LODWORD(v125) = 0;
      }
      NtfsReleaseRangeInternal(v46);
      v57 = -2147483647;
      if ( (v125 & 4) == 0 && (*(_BYTE *)(a1 + 12) & 1) == 0 )
        v57 = 1;
      v58 = *(_DWORD *)(a3 + 452);
      if ( v58 )
      {
        v59 = -v58;
        v60 = v59 & *(_QWORD *)v119;
        v61 = v59 & (v133 + v58 - 1);
      }
      else
      {
        v81 = -*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL);
        v60 = v81 & *(_QWORD *)v119;
        v61 = v81 & (v133 + *(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL) - 1);
      }
      v62 = v61 - v60;
      v121 = v62;
      v126 = v60;
      *(_DWORD *)(a7 + 112) &= 0xFFFFFFFC;
      v63 = *(_QWORD *)(a3 + 288) + 48;
      v144[0] = 0LL;
      v64 = FsLibLockRangeExclusive(v63, v60, v62, v57, (__int64)v144);
      v65 = v64;
      LODWORD(v125) = v64;
      if ( v64 == -1073741739 )
      {
        v65 = -1073741608;
        LODWORD(v125) = -1073741608;
      }
      else if ( v64 >= 0 )
      {
        *(_DWORD *)(a7 + 112) |= 2u;
        *(_QWORD *)(a7 + 120) = *(_QWORD *)(a3 + 288) + 48LL;
        *(_QWORD *)(a7 + 128) = v126;
        *(_QWORD *)(a7 + 136) = v121;
        v18 = v117;
        goto LABEL_8;
      }
      if ( NtfsStatusDebugFlags
        && v65 < 0xFFFFFFED
        && v65 != -1073741802
        && v65 != -1073741807
        && v65 + 2147483643 > 1
        && v65 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v65, 0x1D0ADCu);
        v65 = v125;
      }
      NtfsRaiseStatusInternal(a1, v65, 0, 0, 1903324LL);
    }
    v18 = v117;
  }
LABEL_8:
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 107) )
  {
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v20 = i - 1;
      *(_DWORD *)(a1 + 288) = v20;
      v21 = *(void **)(a1 + 16 * (v20 + 19LL));
      if ( v21 )
      {
        CcUnpinData(v21);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    NtfsAcquireExclusiveScbEx(a1, a3, 0);
    *(_BYTE *)(a7 + 107) = 1;
    v18 = v117;
  }
  if ( v18 != (__int16)0x8000 || *(_BYTE *)(a7 + 111) )
  {
    *(_QWORD *)v119 -= (unsigned int)v123[0];
    v15 = v123[0] + a5;
    v22 = (v13 - (unsigned int)v123[0]) >> *(_BYTE *)(v10 + 488);
    v23 = v132;
    v24 = *(_QWORD *)v119;
    goto LABEL_17;
  }
  v75 = *(_BYTE *)(v10 + 488);
  v22 = *(__int64 *)v119 >> v75;
  v140 = *(__int64 *)v119 >> v75;
  *(_QWORD *)v123 = (*(_QWORD *)v119 + a5 - 1LL) >> v75;
  if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, *(__int64 *)v119 >> v75, v127, v120) )
  {
    v113 = *(_QWORD *)v119;
    v23 = v132;
  }
  else
  {
    v121 = -(int)v11;
    if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(a1, a3, v22) )
    {
      v113 = v121 & *(_QWORD *)v119;
      v23 = v132;
    }
    else
    {
      v23 = v132;
      v113 = *(_QWORD *)v119 & -*(_DWORD *)(v132 + 356);
      if ( v113 > (v113 & v121) )
      {
        v92 = *(_QWORD *)v119 & -*(_DWORD *)(v132 + 356);
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, (v92 >> *(_BYTE *)(v23 + 488)) - 1, v127, v120) )
            break;
          v92 -= *(unsigned int *)(v23 + 356);
        }
        while ( v92 > (v92 & -(int)v11) );
        v113 = v92;
        v9 = v134;
        v15 = a5;
      }
    }
  }
  v76 = NtfsLookupAllocation(a1, a3, *(_QWORD *)v123, v127, v120);
  if ( v76 )
  {
    v24 = *(_QWORD *)v119;
    v12 = *(_QWORD *)v119 + v15;
  }
  else
  {
    v121 = -(int)v11;
    v125 = (int)v11 - 1;
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(a1, a3, *(_QWORD *)v123);
    v24 = *(_QWORD *)v119;
    if ( IsCompressionUnitFullySparse )
    {
      v12 = v121 & (v15 + *(_QWORD *)v119 + v125);
    }
    else
    {
      v12 = -*(_DWORD *)(v23 + 356) & (v15 + *(_QWORD *)v119 + *(_DWORD *)(v23 + 356) - 1);
      if ( v12 < (v121 & (v12 + v125)) )
      {
        v93 = -(int)v11;
        v94 = -*(_DWORD *)(v23 + 356) & (v15 + *(_QWORD *)v119 + *(_DWORD *)(v23 + 356) - 1);
        v95 = v125;
        v96 = v121 & (v12 + v125);
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v94 >> *(_BYTE *)(v23 + 488), v127, v120) )
            break;
          v101 = *(_BYTE *)(v23 + 488);
          v102 = v96 - v94;
          if ( *(_QWORD *)v120 << v101 < v102 )
            v102 = *(_QWORD *)v120 << v101;
          v94 += v102;
          v96 = v93 & (v95 + v94);
        }
        while ( v94 < v96 );
        v126 = v94;
        v9 = v134;
        v22 = v140;
        LODWORD(v11) = v138;
        v15 = a5;
        v24 = *(_QWORD *)v119;
        v12 = v126;
      }
    }
    v76 = 0;
  }
  *(_QWORD *)(v9 + 144) = v113;
  if ( v113 < *(_QWORD *)(v9 + 16) )
    *(_QWORD *)(v9 + 16) = v113;
  if ( v113 < v24 )
  {
    v78 = v12;
    if ( (__int64)(-(int)v11 & (unsigned __int64)(v24 + (int)v11 - 1)) < v12 )
      v78 = -(int)v11 & (unsigned __int64)(v24 + (int)v11 - 1);
  }
  else
  {
    v78 = v24;
  }
  v114 = v78;
  *(_QWORD *)(v9 + 152) = v78;
  if ( v24 + v15 > (__int64)(-(int)v11 & (unsigned __int64)(v24 + (int)v11 - 1)) )
  {
    v78 = v24 + v15;
    v114 = v78;
    if ( v76 )
      goto LABEL_160;
    v78 = -(int)v11 & (unsigned __int64)v78;
    goto LABEL_159;
  }
  if ( v78 == v24 && v76 )
  {
    v78 = v24 + v15;
LABEL_159:
    v114 = v78;
  }
LABEL_160:
  *(_QWORD *)(v9 + 160) = v78;
  v79 = v114;
  if ( v114 < v24 + v15 )
    v79 = v12;
  v115 = v79;
  *(_QWORD *)(v9 + 168) = v79;
  if ( v76 || (((_DWORD)v11 - 1) & (unsigned int)v79) != 0 )
  {
    v115 = v79;
  }
  else if ( v133 > v79 )
  {
    if ( *(_BYTE *)(v9 + 105) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0LL);
      *(_BYTE *)(v9 + 107) = 1;
    }
    NtfsPreloadAllocationInternal(a1, a3, 0, v22, *(__int64 *)v123, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 400,
                             v123[0],
                             (int)v127,
                             (int)v120,
                             0LL,
                             &v135,
                             0LL,
                             0LL)
      || *(_QWORD *)v127 == -1LL )
    {
      v103 = v135;
      v104 = *(_QWORD *)v120;
      if ( v135 - *(_QWORD *)v120 > *(_QWORD *)v123 - v22 )
      {
        v103 = *(_QWORD *)v123 + *(_QWORD *)v120 - v22;
        v135 = v103;
      }
      if ( *(__int64 *)v120 > v128 - *(_QWORD *)v123 + 1 )
      {
        v103 += v128 - *(_QWORD *)v120 - *(_QWORD *)v123 + 1;
        v135 = v103;
        v104 = v128 - *(_QWORD *)v123 + 1;
        *(_QWORD *)v120 = v104;
      }
      v105 = *(_BYTE *)(v23 + 488);
      v12 = -(int)v11 & (unsigned __int64)((*(_QWORD *)v123 + v104 - v103) << v105);
      v106 = -(int)v11 & (unsigned __int64)((int)v11 - 1 + ((v104 + *(_QWORD *)v123) << v105));
      v115 = *(_QWORD *)(v9 + 168);
      v107 = *(unsigned int *)(a3 + 456);
      if ( v107 > v115 - v12 )
      {
        if ( v107 > (__int64)(v106 - v12) )
        {
          v79 = v106;
          v115 = v106;
        }
        else
        {
          v79 = v12 + v107;
          v115 = v79;
        }
      }
      else
      {
        v79 = *(_QWORD *)(v9 + 168);
      }
    }
    else
    {
      v79 = *(_QWORD *)(v9 + 168);
      v115 = v79;
    }
    *(_QWORD *)(v9 + 176) = v79;
    if ( *(_BYTE *)(v9 + 105) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      *(_BYTE *)(v9 + 107) = 0;
      v79 = *(_QWORD *)(v9 + 176);
      v115 = v79;
    }
    v24 = *(_QWORD *)v119;
    goto LABEL_165;
  }
  *(_QWORD *)(v9 + 176) = v79;
LABEL_165:
  if ( v79 > *(_QWORD *)(v9 + 24) )
    *(_QWORD *)(v9 + 24) = v79;
  *(_BYTE *)(v9 + 111) = 1;
  v80 = *(_QWORD *)(v9 + 144);
  if ( v80 < v24 )
  {
    v15 += v24 - v80;
    v24 = *(_QWORD *)(v9 + 144);
    *(_QWORD *)v119 = v24;
    v22 = v80 >> *(_BYTE *)(v23 + 488);
  }
  v112 = (v115 >> *(_BYTE *)(v23 + 488)) - v22;
LABEL_17:
  if ( v117 != (__int16)0x8000 )
  {
    if ( v15 > (unsigned int)v11 )
      v15 = v11;
    v145 = v15;
    v25 = v11 + *(_DWORD *)(v23 + 356);
    v26 = v25;
    if ( v25 > dword_140099C88 )
    {
      v25 = dword_140099C88;
      v26 = dword_140099C88;
    }
    v128 = 0LL;
    v27 = *(unsigned int *)(v9 + 40);
    if ( v26 > (unsigned int)v27 || !*(_QWORD *)(v9 + 32) )
    {
      if ( *(_QWORD *)(v9 + 48) )
      {
        v98 = Irp;
        *(_DWORD *)(*((_QWORD *)Irp + 1) + 40LL) = v27;
        NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), *((_QWORD *)v98 + 1), *(_QWORD *)(v9 + 32));
        v99 = Irp;
        *((_QWORD *)Irp + 1) = *(_QWORD *)(v9 + 48);
        *((_QWORD *)v99 + 14) = *(_QWORD *)(v9 + 56);
        *(_QWORD *)(v9 + 48) = 0LL;
        *(_QWORD *)(v9 + 32) = 0LL;
      }
      *(_DWORD *)(v9 + 40) = v25;
      LOWORD(v24) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
      NtfsCreateMdlAndBuffer(a1, v27, v24, 516LL, v9 + 40, &v128, v9 + 32);
      v28 = Irp;
      *(_QWORD *)(v9 + 48) = *((_QWORD *)Irp + 1);
      *(_QWORD *)(v9 + 56) = *((_QWORD *)v28 + 14);
      *((_QWORD *)v28 + 1) = v128;
      *((_QWORD *)v28 + 14) = *(_QWORD *)(v9 + 32);
    }
    v122 = *(_DWORD *)(v9 + 40);
    v29 = NtfsPrepareCompressedWriteBuffer(a1, a3, v119[0], v12, UncompressedBufferSize[0], v9);
    *(_DWORD *)(v9 + 76) = v29;
    v30 = (unsigned int)(v29 + *(_DWORD *)(v23 + 480)) >> *(_DWORD *)(v23 + 488);
    if ( *(_BYTE *)(v9 + 105) )
    {
      v131 = v22;
      v39 = v124;
      v112 = v30;
LABEL_52:
      v15 = v145;
      goto LABEL_53;
    }
    v31 = NtfsLookupAllocation(a1, a3, v22, v127, v120);
    v32 = v31;
    v33 = *(_QWORD *)v120;
    if ( v31 )
    {
      v34 = v124;
    }
    else
    {
      v34 = v124;
      if ( *(__int64 *)v120 >= v124 )
      {
        v39 = v130;
        goto LABEL_49;
      }
    }
    v35 = v31 && *(__int64 *)v120 >= v30;
    v36 = *(_QWORD *)(a3 + 464);
    v134 = v36;
    if ( !v35 )
    {
      v73 = *(_QWORD *)v119 + (unsigned int)v11;
      if ( v73 > v36 )
        *(_QWORD *)(a3 + 464) = v73;
      goto LABEL_133;
    }
    if ( *(__int64 *)v119 < v36 && v30 != v34 )
    {
      if ( *(__int64 *)v120 >= v34 )
      {
LABEL_133:
        v32 = 0;
        goto LABEL_39;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, *(_QWORD *)v120 + v22, &v139, &v135) && v139 == -1 )
      {
        v33 = *(_QWORD *)v120;
        goto LABEL_133;
      }
      v33 = *(_QWORD *)v120;
      v36 = v134;
      v34 = v124;
    }
    v32 = 1;
    if ( v30 >= v34 )
    {
      v39 = v130;
LABEL_48:
      *(_QWORD *)(a3 + 464) = v36;
LABEL_49:
      if ( v32 && v33 >= v30 )
        v112 = 0LL;
      else
        v112 = v30;
      goto LABEL_52;
    }
LABEL_39:
    v131 = v22;
    if ( v32 )
      v131 = v22 + v30;
    v37 = (unsigned int)v11;
    if ( !(_DWORD)v11 )
      v37 = v145;
    v38 = (v37 + *(unsigned int *)(v132 + 480)) >> *(_BYTE *)(v132 + 488);
    if ( (_DWORD)v11
      && (*(_DWORD *)(a3 + 512) & 0x800000) == 0
      && v38 + v22 > (__int64)(~(unsigned __int64)(unsigned int)(v11 - 1) & (*(_QWORD *)(a3 + 464)
                                                                           - 1LL
                                                                           + (unsigned int)v11)) >> *(_BYTE *)(v132 + 488) )
    {
      NtfsDeleteAllocation(a1, v38 + v22 - 1, 1, 0);
      v39 = 0LL;
      v33 = *(_QWORD *)v120;
    }
    else
    {
      v39 = v38 + v22 - v131;
    }
    v111 = 1;
    v36 = v134;
    goto LABEL_48;
  }
  v74 = *(_QWORD *)(v9 + 152);
  if ( v24 < v74 || v24 >= *(_QWORD *)(v9 + 160) )
  {
    v82 = *(_QWORD *)(v9 + 168);
    if ( v24 >= v82 )
    {
      v122 = *(_DWORD *)(v9 + 176) - v82;
      NtfsAllocateCompressionBuffer(a1, a3, (_DWORD)Irp, v9, (__int64)&v122, 1);
      *(_DWORD *)(v9 + 76) = v122 & -*(_DWORD *)(v23 + 364);
      v39 = v130;
    }
    else
    {
      v83 = *(_DWORD *)v9;
      v84 = *(unsigned int *)(v9 + 8);
      if ( v24 < v74 )
      {
        LODWORD(v85) = v74 - *(_DWORD *)(v9 + 144);
        v128 = (unsigned int)v85;
        v123[0] = v83 - v24;
        if ( v74 - *(_QWORD *)v9 < v84 )
          v86 = v74 - v83;
        else
          v86 = v84;
      }
      else
      {
        v85 = (unsigned int)(v82 - *(_DWORD *)(v9 + 160));
        v128 = v85;
        v123[0] = 0;
        v86 = v84 + v83 - v24;
      }
      v122 = v85;
      NtfsAllocateCompressionBuffer(a1, a3, (_DWORD)Irp, v9, (__int64)&v122, 0);
      v87 = v128;
      NtfsPrepareSparseWriteBuffer(
        a1,
        (unsigned int)v123[0],
        v86,
        (unsigned int)v128,
        *(_QWORD *)(v9 + 48),
        *(_DWORD *)(v9 + 64),
        *(_QWORD *)(v9 + 32));
      if ( (a6 & 6) != 0 || *(_DWORD *)(a3 + 256) != 128 )
      {
        v88 = v136;
      }
      else
      {
        v88 = v136;
        if ( _bittest16((const signed __int16 *)(a3 + 460), 0xEu) && !*(_QWORD *)(a3 + 504) && v136 != -1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC1A29u);
          NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 793129LL);
        }
      }
      if ( v116 )
      {
        v97 = *(_DWORD *)(a3 + 200);
        if ( (v97 & 0x6000000) != 0 )
        {
          if ( (v97 & 0x2000000) != 0 && *(__int64 *)v119 < v88
            || (v97 & 0x4000000) != 0 && *(_QWORD *)v119 + v87 >= v88 )
          {
            if ( *(_QWORD *)v119 + v87 > v88 )
            {
              if ( *(__int64 *)v119 >= v88 )
              {
                v108 = v87;
                v109 = 0;
              }
              else
              {
                v108 = v87 + v119[0] - v88;
                v109 = v88 - v119[0];
              }
            }
            else
            {
              v108 = 0;
              v109 = v87;
            }
            v110 = *(_QWORD *)(v9 + 32);
            if ( (v97 & 0x2000000) != 0 )
              NtfsEncryptBuffers(v97, a3, v119[0], v109, v110, *(_QWORD *)(v9 + 32));
            else
              NtfsEncryptBuffers(v110 + v109, a3, v109 + v119[0], v108, v110 + v109, v110 + v109);
          }
        }
        else
        {
          NtfsEncryptBuffers(v97, a3, v119[0], v87, *(_QWORD *)(v9 + 32), *(_QWORD *)(v9 + 32));
        }
      }
      *(_DWORD *)(v9 + 76) = v87;
      v39 = v130;
    }
  }
  else
  {
    v118 = 1;
    v39 = v130;
  }
LABEL_53:
  v40 = v112;
  if ( !v112 && !v39 )
  {
    v41 = v111;
    goto LABEL_56;
  }
  v47 = 0;
  if ( !*(_BYTE *)(v9 + 107) )
  {
    v48 = *(_QWORD *)(a3 + 184);
    if ( *(_WORD *)v48 == 1794 )
      v49 = *(_QWORD *)(a3 + 184);
    else
      v49 = *(_QWORD *)(v48 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL), *(_BYTE *)(a1 + 12) & 1) )
    {
      if ( (*(_DWORD *)(v48 + 4) & 1) == 0 && (*(_DWORD *)(a3 + 512) & 0x40) == 0 )
      {
        if ( *(_QWORD *)(v48 + 80) )
          ++*(_WORD *)(v48 + 32);
        *(_BYTE *)(v9 + 107) = 1;
        v47 = 1;
        v40 = v112;
        goto LABEL_79;
      }
      if ( *(_WORD *)v48 == 1794 )
        v90 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 104) + 64LL);
      else
        v90 = *(struct _ERESOURCE **)(v48 + 8);
      ExReleaseResourceLite(v90);
      v72 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D0920u);
    }
    else
    {
      v72 = -1073741608;
    }
    if ( NtfsStatusDebugFlags && v72 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v72, 0x1D0927u);
    NtfsRaiseStatusInternal(a1, v72, 0, 0, 1902887LL);
  }
LABEL_79:
  NtfsReallocateRange(a1, v22, v40, 0LL, 0, *(_BYTE *)(v9 + 105));
  if ( v47 )
  {
    v50 = *(_QWORD *)(a3 + 184);
    v51 = v50 + 80;
    v52 = *(_QWORD *)(v50 + 80);
    if ( !v52 )
    {
LABEL_93:
      if ( *(_WORD *)v50 == 1794 )
        v56 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 104) + 64LL);
      else
        v56 = *(struct _ERESOURCE **)(v50 + 8);
      ExReleaseResourceLite(v56);
      goto LABEL_96;
    }
    if ( *(_WORD *)(v50 + 32) != 1 )
    {
LABEL_92:
      --*(_WORD *)(v50 + 32);
      goto LABEL_93;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
LABEL_96:
      *(_BYTE *)(v9 + 107) = 0;
      goto LABEL_97;
    }
    v53 = *(_QWORD **)(v50 + 88);
    if ( *(_QWORD *)(v52 + 8) != v51 || *v53 != v51 )
LABEL_138:
      __fastfail(3u);
    *v53 = v52;
    *(_QWORD *)(v52 + 8) = v53;
    *(_QWORD *)(v50 + 80) = 0LL;
    v54 = 0LL;
    v55 = *(_QWORD **)(a1 + 272);
    if ( v55 != (_QWORD *)(a1 + 272) )
    {
      while ( v55 != (_QWORD *)(a1 + 272) )
      {
        if ( *((_WORD *)v55 - 4) == 1831 )
        {
          v54 = v55 - 1;
          break;
        }
        v55 = (_QWORD *)*v55;
      }
    }
    if ( !v54 )
    {
LABEL_90:
      if ( *(int *)(v50 + 176) < 0 )
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
      goto LABEL_92;
    }
    v66 = (_QWORD *)(a1 + 272);
    while ( 1 )
    {
      v67 = 0LL;
      if ( (_QWORD *)*v66 != v66 )
      {
        v68 = (_QWORD *)v54[1];
        while ( v68 != v66 )
        {
          if ( *((_WORD *)v68 - 4) == 1831 )
          {
            v67 = v68 - 1;
            break;
          }
          v68 = (_QWORD *)*v68;
          v66 = (_QWORD *)(a1 + 272);
        }
      }
      v69 = v54[10];
      if ( v69 )
      {
        if ( *(_QWORD *)(v69 + 184) != v50 )
          goto LABEL_125;
        if ( (*(_DWORD *)(v69 + 200) & 0x2000) != 0 || (*(_DWORD *)(v69 + 512) & 0x4040) != 0 )
        {
          if ( *(_DWORD *)(v69 + 256) == 256 && (*(_DWORD *)(v69 + 512) & 0x40) != 0 )
            *(_DWORD *)(v69 + 256) = 0;
          v89 = v54[10];
          if ( (*(_DWORD *)(v89 + 200) & 0x2000) != 0 || (*(_DWORD *)(v89 + 512) & 0x4000) != 0 )
          {
            ClearFlagInterlocked((unsigned int *)(v89 + 200), 0x2000);
            *(_DWORD *)(v54[10] + 512LL) &= ~0x4000u;
          }
        }
        FsRtlAcquireHeaderMutex(v54[10] + 120LL, v54[10] + 160LL);
        *(_QWORD *)(v54[10] + 496LL) = 0LL;
        FsRtlReleaseHeaderMutex(v54[10] + 120LL, v54[10] + 160LL);
      }
      v70 = v54[1];
      v71 = (_QWORD *)v54[2];
      if ( *(_QWORD **)(v70 + 8) != v54 + 1 || (_QWORD *)*v71 != v54 + 1 )
        goto LABEL_138;
      *v71 = v70;
      *(_QWORD *)(v70 + 8) = v71;
      if ( v54 != (_QWORD *)(a1 + 544) )
        ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v54);
LABEL_125:
      v54 = v67;
      v66 = (_QWORD *)(a1 + 272);
      if ( !v67 )
        goto LABEL_90;
    }
  }
LABEL_97:
  v41 = 1;
LABEL_56:
  if ( !*(_BYTE *)(v9 + 105) )
  {
    if ( v41 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 0x10) != 0 )
      {
        v42 = *(_QWORD *)(a3 + 184);
        v43 = *(_QWORD *)(a3 + 472);
        if ( *(_QWORD *)(v42 + 160) != v43 )
        {
          *(_QWORD *)(v42 + 160) = v43;
          *(_DWORD *)(*(_QWORD *)(a3 + 184) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 460) )
    {
      v44 = v15 + *(_QWORD *)v119;
      if ( v44 > *(_QWORD *)(a3 + 464) )
        *(_QWORD *)(a3 + 464) = v44;
    }
  }
  if ( !v118 )
    return 1;
  *(_DWORD *)(v9 + 76) = 0;
  return 0;
}
