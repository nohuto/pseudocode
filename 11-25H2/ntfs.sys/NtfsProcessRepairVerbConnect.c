/*
 * XREFs of NtfsProcessRepairVerbConnect
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairSetFileNameFlags
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyFileNameInIndex
 *     NtfsWriteLog
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // r9d
  _QWORD *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  unsigned int *v12; // rdi
  signed int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rbx
  unsigned int i; // eax
  int v31; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r9
  unsigned int *v37; // rcx
  unsigned int *v38; // rax
  signed int v39; // eax
  __int64 v40; // rcx
  _CC_FILE_SIZES *Scb; // rbx
  bool v42; // al
  char v43; // cl
  char v44; // al
  __int64 v45; // rcx
  unsigned int *v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // r8
  unsigned int *v49; // r12
  __int64 v50; // rcx
  signed int v51; // eax
  _CC_FILE_SIZES *v52; // rbx
  char v53; // bl
  signed int v54; // eax
  signed int v55; // eax
  unsigned int *v56; // rbx
  __int64 v57; // r8
  __int64 v58; // r8
  unsigned int v59; // r12d
  LARGE_INTEGER v60; // rax
  signed int v61; // eax
  _CC_FILE_SIZES *v62; // r12
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  unsigned int v66; // ecx
  unsigned int v67; // eax
  __int64 v68; // rcx
  int v69; // eax
  char v70; // al
  PVOID v71; // rcx
  __int64 v72; // [rsp+20h] [rbp-208h]
  int v73; // [rsp+20h] [rbp-208h]
  unsigned __int64 v74; // [rsp+30h] [rbp-1F8h]
  char v75; // [rsp+70h] [rbp-1B8h]
  char v76; // [rsp+71h] [rbp-1B7h]
  char v77; // [rsp+72h] [rbp-1B6h]
  char v78; // [rsp+73h] [rbp-1B5h]
  char v79; // [rsp+74h] [rbp-1B4h]
  char v80; // [rsp+75h] [rbp-1B3h]
  char v81; // [rsp+76h] [rbp-1B2h]
  unsigned int v82; // [rsp+78h] [rbp-1B0h]
  unsigned int v83; // [rsp+78h] [rbp-1B0h]
  __int64 v84; // [rsp+80h] [rbp-1A8h] BYREF
  char v85; // [rsp+88h] [rbp-1A0h]
  char v86; // [rsp+89h] [rbp-19Fh]
  char v87; // [rsp+8Ah] [rbp-19Eh]
  char v88; // [rsp+8Bh] [rbp-19Dh] BYREF
  char v89; // [rsp+8Ch] [rbp-19Ch] BYREF
  char v90; // [rsp+8Dh] [rbp-19Bh] BYREF
  __int16 v91; // [rsp+8Eh] [rbp-19Ah]
  char v92; // [rsp+90h] [rbp-198h] BYREF
  char v93; // [rsp+91h] [rbp-197h]
  __int64 v94; // [rsp+98h] [rbp-190h]
  unsigned int v95; // [rsp+A0h] [rbp-188h] BYREF
  bool v96; // [rsp+A4h] [rbp-184h]
  unsigned int v97; // [rsp+A8h] [rbp-180h]
  unsigned int v98; // [rsp+ACh] [rbp-17Ch]
  __int16 v99[2]; // [rsp+B0h] [rbp-178h] BYREF
  unsigned int v100; // [rsp+B4h] [rbp-174h]
  int v101; // [rsp+B8h] [rbp-170h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-168h]
  unsigned int *v103; // [rsp+C8h] [rbp-160h]
  _CC_FILE_SIZES *v104; // [rsp+D0h] [rbp-158h]
  _QWORD *v105; // [rsp+D8h] [rbp-150h]
  __int64 v106; // [rsp+E0h] [rbp-148h] BYREF
  int v107; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v108; // [rsp+ECh] [rbp-13Ch]
  unsigned int *v109; // [rsp+F0h] [rbp-138h] BYREF
  __int64 v110; // [rsp+F8h] [rbp-130h] BYREF
  unsigned int v111; // [rsp+100h] [rbp-128h]
  unsigned int v112; // [rsp+104h] [rbp-124h]
  unsigned int v113; // [rsp+10Ch] [rbp-11Ch]
  __int64 v114; // [rsp+110h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  unsigned int *v116; // [rsp+120h] [rbp-108h]
  unsigned int *v117; // [rsp+128h] [rbp-100h]
  unsigned int *v118; // [rsp+130h] [rbp-F8h]
  unsigned int v119[2]; // [rsp+138h] [rbp-F0h] BYREF
  unsigned int *v120; // [rsp+140h] [rbp-E8h]
  __int64 v121; // [rsp+148h] [rbp-E0h]
  __int128 v122; // [rsp+150h] [rbp-D8h] BYREF
  unsigned int *v123[12]; // [rsp+160h] [rbp-C8h] BYREF
  __int64 v124; // [rsp+1C0h] [rbp-68h]
  __int64 v125; // [rsp+1C8h] [rbp-60h]
  __int64 v126; // [rsp+1D0h] [rbp-58h]
  __int64 v127; // [rsp+1D8h] [rbp-50h]
  __int64 v128; // [rsp+1E0h] [rbp-48h]
  __int64 v129; // [rsp+238h] [rbp+10h] BYREF
  __int64 v130; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v128 = v6;
  v126 = v6;
  v110 = *(_QWORD *)(v6 + 32);
  v114 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v117 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v108 = *v117;
  v119[1] = v108;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v105 = v8;
  v9 = *(_QWORD *)(a1 + 96);
  v102 = v9;
  v127 = v9;
  Bcb = 0LL;
  v109 = 0LL;
  v99[0] = 0;
  v107 = 0;
  v106 = 0LL;
  v79 = 0;
  v10 = 0LL;
  v94 = 0LL;
  v101 = 0;
  memset(v123, 0, 0x58uLL);
  v84 = 0LL;
  v104 = 0LL;
  v116 = 0LL;
  v82 = 0;
  v103 = 0LL;
  v122 = 0LL;
  v80 = 0;
  v75 = 0;
  v76 = 0;
  v78 = 0;
  v77 = 0;
  v88 = 0;
  v86 = 0;
  v119[0] = 0;
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3032600LL);
  }
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v122) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v122) = WORD1(v122);
    *((_QWORD *)&v122 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v110,
      &v122,
      v114,
      v108,
      *v8,
      v8[v108 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v117 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E463Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032639LL);
  }
  v11 = v110;
  v12 = v103;
  if ( (unsigned int *)v110 == v103 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E464Cu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032652LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v11 = v110;
  }
  v96 = v11 == v114;
  if ( v11 != v114 && (unsigned int *)v114 != v12 )
  {
    v86 = 1;
    v13 = NtfsTryOpenFcb(a1, v9, 13, &v84, v114);
    v82 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741275 && v13 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0x2E46ACu);
        }
        NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3032748LL);
      }
    }
    else
    {
      v89 = 0;
      v14 = v84;
      if ( (*(_DWORD *)(v84 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v84, 0LL, 0LL);
        v14 = v84;
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v14 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v84 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v84 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v84, 0LL, 0, &v89);
      if ( !v89 )
      {
        NtfsReleaseFcbEx(a1, v84, 0);
      }
      v84 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E46A0u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032736LL);
      }
      v10 = v94;
    }
  }
  v95 = 0;
  while ( 1 )
  {
    v16 = *v117;
    if ( *v117 <= v95 )
    {
      break;
    }
    v81 = 0;
    v17 = v16 - 1;
    v97 = v16 - 1;
    v18 = (__int64)v105;
    v19 = v105[v17];
    v106 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v9 + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 184) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18132;
      v64 = *(_QWORD *)(a3 + 96) | 0x40000LL;
      v65 = v18;
LABEL_244:
      *(_QWORD *)(a3 + 96) = v64;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v65, v97, &v95);
      goto LABEL_245;
    }
    v125 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v9 + 492);
    v21 = v125;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0LL, 0);
    v80 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v24 = v21 == v23;
    if ( v21 >= v23 )
    {
      goto LABEL_238;
    }
    if ( WORD2(v106) )
    {
      v24 = v21 == v23;
LABEL_238:
      if ( v24 && WORD2(v106) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v10 = v94;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18177;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_242;
    }
    NtfsQueryMftRecord(a1, v9, (int *)&v106, v22, v99, 0LL, &v107);
    if ( (v107 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18207;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      v25 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_36:
      *(_QWORD *)(a2 + 112) = v25;
      v10 = v94;
      goto LABEL_242;
    }
    if ( (v107 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F50, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18226;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      v25 = *(_QWORD *)(a2 + 112) | 8LL;
      goto LABEL_36;
    }
    if ( v99[0] != HIWORD(v106) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18243;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v25 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_36;
    }
    LODWORD(v72) = 34;
    v26 = NtfsCreateFcb((_LIST_ENTRY *)a1, v9, 0LL, v106, v72, &v101);
    v121 = v26;
    v94 = v26;
    v78 = 1;
    v27 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL);
    if ( v26 == v27 || v26 == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 184LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18284;
      v64 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      v65 = (__int64)v105;
      goto LABEL_244;
    }
    NtfsReleaseFcbEx(a1, v27, 0);
    v80 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v26, 0LL, 0);
    v76 = 1;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 28));
    ExReleasePushLockEx(v9 + 656, 0LL);
    v78 = 0;
    v113 = 0;
    v28 = 0;
    v29 = v94;
    while ( 1 )
    {
      v113 = v28;
      if ( v28 >= 2 )
      {
        break;
      }
      if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == v94 )
      {
        v79 = 1;
        goto LABEL_58;
      }
      ++v28;
    }
    v79 = 0;
LABEL_58:
    if ( a1 )
    {
      v111 = 0;
      for ( i = 0; ; ++i )
      {
        v111 = i;
        if ( i >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v29 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
        }
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v29 + 4) |= 0x400000u;
    NtfsPinMftRecord((_LIST_ENTRY *)a1, v9, (int *)&v106, 0, &Bcb, (PVOID *)&v109, 0LL);
    v31 = *(_DWORD *)(v29 + 4);
    if ( (v31 & 1) != 0 || (v101 & 2) != 0 || (*((_BYTE *)v109 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18364;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
      v32 = *(_QWORD *)(a2 + 112) | 1LL;
      goto LABEL_235;
    }
    if ( *((_WORD *)v109 + 8) != HIWORD(v106) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18381;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v32 = *(_QWORD *)(a2 + 112) | 2LL;
LABEL_235:
      *(_QWORD *)(a2 + 112) = v32;
      v10 = v94;
      goto LABEL_242;
    }
    if ( (v31 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18395;
      v33 = *(_QWORD *)(a3 + 96) | 0x40000LL;
LABEL_71:
      *(_QWORD *)(a3 + 96) = v33;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v105, v97, &v95);
LABEL_245:
      v10 = v94;
      goto LABEL_246;
    }
    if ( (v31 & 4) != 0 && (v101 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18411;
      v33 = *(_QWORD *)(a3 + 96) | 0x10000LL;
      goto LABEL_71;
    }
    if ( (unsigned int *)v114 != v12 )
    {
      v53 = 0;
      goto LABEL_157;
    }
    v34 = (__int64)v12;
    v124 = (__int64)v12;
    v91 = 0;
    LOBYTE(v9) = 0;
    v98 = v9;
    v85 = 0;
    memset(v123, 0, 0x58uLL);
    v10 = v94;
    while ( NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v10,
              (_DWORD *)(v10 + 8),
              48LL,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (__int64)v123) )
    {
      LOBYTE(v9) = 0;
      v87 = 0;
      v37 = v123[0];
      v103 = v123[0];
      v116 = v123[0];
      if ( *((_BYTE *)v123[0] + 8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x145002E482DLL, v36, (_DWORD *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v103, (_LIST_ENTRY *)0x145002E482DLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E482Du);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v10 + 8), v94, 3033133LL);
      }
      v38 = (unsigned int *)((char *)v123[0] + *((unsigned __int16 *)v123[0] + 10));
      v118 = v38;
      v120 = v38;
      if ( *(unsigned int **)v38 == v12 )
      {
        v86 = 1;
        v87 = 1;
        goto LABEL_105;
      }
      if ( *(_QWORD *)v38 == v34 )
      {
        LOBYTE(v9) = v91;
        v87 = v91;
      }
      else
      {
        v39 = NtfsTryOpenFcb(a1, v102, 13, &v84, *(_QWORD *)v38);
        v82 = v39;
        if ( v39 < 0 )
        {
          if ( v39 != -1073741275 && v39 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v39 < 0xFFFFFFED
              && v39 != -1073741802
              && (unsigned int)(v39 + 2147483643) > 1
              && v39 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v39, 0x2E489Du);
            }
            NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033245LL);
          }
          v37 = v103;
          v38 = v118;
        }
        else
        {
          v90 = 0;
          v40 = v84;
          if ( (*(_DWORD *)(v84 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v84, 0LL, 0LL);
            v40 = v84;
          }
          LODWORD(v9) = *(_DWORD *)(v40 + 176) >> 28;
          LOBYTE(v9) = (*(_DWORD *)(v40 + 176) & 0x10000000) != 0;
          v24 = (*(_DWORD *)(v40 + 176) & 0x10000000) == 0;
          v87 = v9;
          if ( !v24 )
          {
            Scb = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v40, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v104 = Scb;
            NtfsAcquireSharedFcb(a1, Scb[7].ValidDataLength.QuadPart, (__int64)Scb, 0);
            v42 = NtfsVerifyFileNameInIndex((_LIST_ENTRY *)a1, v10, (__int64)v103, (__int64)Scb);
            v43 = v81;
            if ( v42 )
            {
              v43 = 1;
            }
            v81 = v43;
            NtfsReleaseFcbEx(a1, Scb[7].ValidDataLength.QuadPart, 0);
            v75 = 0;
            v40 = v84;
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v40 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v84 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v84 + 96) + 656LL, 0LL);
          NtfsTeardownStructures(a1, v84, 0LL, 0, &v90);
          if ( !v90 )
          {
            NtfsReleaseFcbEx(a1, v84, 0);
          }
          v84 = 0LL;
          v10 = v94;
          v37 = v116;
          v38 = v120;
        }
        v34 = *(_QWORD *)v38;
        v124 = *(_QWORD *)v38;
        LOBYTE(v91) = v9;
      }
      if ( (_BYTE)v9 )
      {
LABEL_105:
        if ( !v81 )
        {
          goto LABEL_110;
        }
        v44 = *((_BYTE *)v38 + 65);
        LODWORD(v9) = (unsigned __int8)v98;
        if ( (v44 & 2) != 0 )
        {
          LODWORD(v9) = 1;
        }
        v98 = v9;
        HIBYTE(v91) = v9;
        if ( (v44 & 1) != 0 )
        {
          v85 = 1;
        }
      }
      else
      {
LABEL_110:
        NtfsRepairDeleteAttribute(a1, v10, 0LL, v123, v73, v37, a2, a3);
        NtfsCleanupAttributeContext(v45, v123);
        memset(v123, 0, 0x58uLL);
        v81 = 0;
        v85 = 0;
        LOBYTE(v9) = 0;
        v98 = v9;
        HIBYTE(v91) = 0;
      }
    }
    NtfsCleanupAttributeContext(v35, v123);
    v77 = 0;
    if ( (_BYTE)v9 == v85 )
    {
      goto LABEL_155;
    }
    memset(v123, 0, 0x58uLL);
    do
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v10,
              (_DWORD *)(v10 + 8),
              48LL,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (__int64)v123) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && v82 != 294
          && v82
          && v82 - 298 > 1
          && v82 < 0xFFFFFFED
          && v82 != -1073741608
          && v82 != -1073741802
          && v82 != -1073741807
          && v82 + 2147483643 > 1
          && v82 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v82, 0x2E48FAu);
        }
        NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033338LL);
      }
      v118 = v123[0];
      v116 = v123[0];
      v46 = (unsigned int *)((char *)v123[0] + *((unsigned __int16 *)v123[0] + 10));
      v120 = v46;
    }
    while ( (!(_BYTE)v9 || (*((_BYTE *)v46 + 65) & 2) == 0) && (!v85 || (*((_BYTE *)v46 + 65) & 1) == 0) );
    v47 = *(_QWORD *)v46;
    v109 = v123[1];
    v48 = v123[6] ? v123[4][4] : *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      (LARGE_INTEGER)(v48 << *(_BYTE *)(*(_QWORD *)(v121 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      (PVOID *)&v123[2]);
    LOBYTE(v74) = 0;
    v49 = v118;
    NtfsRepairSetFileNameFlags(a1, v10, (__int64)v109, (__int64)v118, (__int64)v123, a3, v74);
    NtfsCleanupAttributeContext(v50, v123);
    v77 = 0;
    if ( (unsigned int *)v47 == v12 )
    {
LABEL_155:
      v9 = v102;
      v53 = 0;
    }
    else
    {
      v92 = 0;
      v51 = NtfsTryOpenFcb(a1, v102, 12, &v84, v47);
      v82 = v51;
      if ( v51 == -1073741275 || v51 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v51 - 298) > 1
          && v51 != -1073741807
          && (unsigned int)(v51 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v51, 0x2E492Bu);
        }
        NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033387LL);
      }
      if ( v51 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v51 < 0xFFFFFFED
          && v51 != -1073741802
          && (unsigned int)(v51 + 2147483643) > 1
          && v51 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v51, 0x2E4935u);
        }
        NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033397LL);
      }
      v52 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v84, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v104 = v52;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v52, 0);
      NtfsVerifyAndFixFileNameInIndex((_LIST_ENTRY *)a1, v10, (__int64)v49, (__int64)v52, a3, &v88);
      NtfsReleaseFcbEx(a1, v52[7].ValidDataLength.QuadPart, 0);
      v53 = 0;
      v75 = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v84 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v84 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v84 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v84, 0LL, 0, &v92);
      if ( !v92 )
      {
        NtfsReleaseFcbEx(a1, v84, 0);
      }
      v84 = 0LL;
      v9 = v102;
LABEL_157:
      v10 = v94;
    }
    if ( v96 || v86 )
    {
      memset(v123, 0, 0x58uLL);
      v77 = 1;
      v93 = 0;
      while ( NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v10,
                (_DWORD *)(v10 + 8),
                48LL,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (__int64)v123) )
      {
        v56 = v123[0];
        v116 = v123[0];
        v109 = v123[1];
        if ( *((_BYTE *)v123[0] + 8) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x112002E4996LL, 0LL, (_DWORD *)(v10 + 8), v10, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v56, (_LIST_ENTRY *)0x112002E4996LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E4996u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v10 + 8), v94, 3033494LL);
        }
        v57 = *((unsigned __int16 *)v123[0] + 10);
        v120 = (unsigned int *)((char *)v123[0] + v57);
        if ( *(_QWORD *)((char *)v123[0] + v57) == v114 )
        {
          if ( v86 )
          {
            LODWORD(v103) = LODWORD(v123[0]) - LODWORD(v123[1]);
            v98 = v57;
            if ( v123[6] )
            {
              v58 = v123[4][4];
            }
            else
            {
              v58 = *(unsigned int *)(v10 + 8);
            }
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
              (LARGE_INTEGER)(v58 << *(_BYTE *)(*(_QWORD *)(v121 + 96) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
              (PVOID *)&v123[2]);
            v59 = (unsigned int)v103;
            v60 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(v102 + 48),
                    v123[2],
                    7,
                    (unsigned __int64 *)&v110,
                    8,
                    7,
                    (unsigned __int64 *)&v114,
                    8,
                    v125,
                    (__int16)v103,
                    v98,
                    *(_DWORD *)(v102 + 360));
            *((LARGE_INTEGER *)v109 + 1) = v60;
            NtfsRestartChangeValue((__int64)v109, v59, v98, &v110, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v84 )
          {
            v61 = NtfsTryOpenFcb(a1, v102, 12, &v84, v110);
            v82 = v61;
            if ( v61 == -1073741275 || v61 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E49D8u);
              }
              NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033560LL);
            }
            if ( v61 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v61 < 0xFFFFFFED
                && v61 != -1073741802
                && (unsigned int)(v61 + 2147483643) > 1
                && v61 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v61, 0x2E49E2u);
              }
              NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033570LL);
            }
            v104 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v84, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v62 = v104;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v104, 0);
          NtfsVerifyAndFixFileNameInIndex((_LIST_ENTRY *)a1, v10, (__int64)v56, (__int64)v62, a3, &v88);
          NtfsReleaseFcbEx(a1, v62[7].ValidDataLength.QuadPart, 0);
          v75 = 0;
          v53 = 1;
          v93 = 1;
          if ( v88 )
          {
            v63 = 0x400000040LL;
LABEL_222:
            *(_QWORD *)(a2 + 112) |= v63;
            NtfsRepairDeferRedirectFRNArray((__int64)v105, v97, &v95);
            v9 = v102;
            goto LABEL_246;
          }
        }
        else
        {
          v53 = 1;
          v93 = 1;
        }
      }
      if ( !v53 )
      {
        v63 = 0x800000040LL;
        goto LABEL_222;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      }
LABEL_163:
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    }
    else
    {
      if ( v81 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        }
        goto LABEL_163;
      }
      if ( !v84 )
      {
        v54 = NtfsTryOpenFcb(a1, v9, 12, &v84, v110);
        v83 = v54;
        if ( v54 == -1073741275 || v54 == -1073741807 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4A84u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033732LL);
        }
        if ( v54 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v54 < 0xFFFFFFED
            && v54 != -1073741802
            && (unsigned int)(v54 + 2147483643) > 1
            && v54 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v54, 0x2E4A8Eu);
          }
          NtfsRaiseStatusInternal(a1, v83, 0LL, 0LL, 3033742LL);
        }
        if ( (*(_DWORD *)(v84 + 176) & 0x10000000) == 0 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4A97u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033751LL);
        }
        v104 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v84, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v104, 0);
      v75 = 1;
      v55 = NtfsRepairRecoverOrphanFile((_LIST_ENTRY *)a1, v10, v104, v119, a3, a2);
      v82 = v55;
      if ( v55 == 1073743879 )
      {
        NtfsRepairDeferRedirectFRNArray((__int64)v105, v97, &v95);
        goto LABEL_182;
      }
      if ( v55 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v55 < 0xFFFFFFED
          && v55 != -1073741802
          && v55 != -1073741807
          && (unsigned int)(v55 + 2147483643) > 1
          && v55 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v55, 0x2E4AC5u);
        }
        NtfsRaiseStatusInternal(a1, v82, 0LL, 0LL, 3033797LL);
      }
      NtfsReleaseFcbEx(a1, v104[7].ValidDataLength.QuadPart, 0);
      v75 = 0;
    }
LABEL_242:
    --*v117;
LABEL_182:
    v9 = v102;
LABEL_246:
    if ( v75 )
    {
      NtfsReleaseFcbEx(a1, v104[7].ValidDataLength.QuadPart, 0);
      v75 = 0;
    }
    if ( v84 )
    {
      LOBYTE(v129) = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v84 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v84 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v84 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v84, 0LL, 0, (char *)&v129);
      if ( !(_BYTE)v129 )
      {
        NtfsReleaseFcbEx(a1, v84, 0);
      }
      v84 = 0LL;
      v10 = v94;
    }
    if ( v10 )
    {
      if ( v78 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v10 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v10 + 96) + 656LL, 0LL);
        v78 = 0;
        v10 = v94;
      }
      if ( v76 )
      {
        if ( v79 )
        {
          v66 = 0;
          v112 = 0;
          while ( v66 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v66 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v112 = ++v66;
          }
          v67 = 0;
          v100 = 0;
          while ( v67 < 2 )
          {
            v68 = *(_QWORD *)(a1 + 8LL * v67 + 40);
            if ( !v68 || v68 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v67 + 40) = v10;
              break;
            }
            v100 = ++v67;
          }
          v79 = 0;
        }
        v69 = *(_DWORD *)(v10 + 8);
        if ( (!v69 || v69 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v76 = 0;
        }
      }
      if ( v76 && (v101 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        LOBYTE(v130) = 0;
        NtfsTeardownStructures(a1, v10, 0LL, 1, (char *)&v130);
        v70 = v76;
        if ( (_BYTE)v130 )
        {
          v70 = 0;
        }
        v76 = v70;
      }
      if ( v76 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v76 = 0;
      }
    }
    v71 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v77 )
    {
      NtfsCleanupAttributeContext((__int64)v71, v123);
      v77 = 0;
    }
    if ( v80 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
      v80 = 0;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v128, (__int64)v105, v108, v16);
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    *v117 = v108;
  }
}
