/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1400F1800
 * Callers:
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsReduceFRNArray @ 0x1400BCB78 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1400BCE0C (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400FBE0C (NtfsVerifyFileNameInIndex.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsQueryMftRecord @ 0x140156C90 (NtfsQueryMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x14020A0F8 (NtfsPinMftRecord.c)
 *     NtfsRestartChangeValue @ 0x14022E4C0 (NtfsRestartChangeValue.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1402A3230 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8F50 (NtfsRepairDeleteAttribute.c)
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // r9d
  _QWORD *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rdi
  signed int v13; // eax
  int v14; // ebx
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // r9d
  __int64 v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  __int64 Fcb; // r13
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rbx
  unsigned int i; // eax
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  int v35; // r9d
  __int64 v36; // rcx
  __int64 *v37; // rax
  signed int v38; // eax
  __int64 Scb; // rbx
  char v40; // al
  char v41; // cl
  char v42; // al
  __int64 v43; // rcx
  __int64 *v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rcx
  signed int v48; // eax
  __int64 v49; // rbx
  char v50; // bl
  signed int v51; // eax
  signed int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // r8
  __int64 v55; // r8
  unsigned int v56; // r12d
  __int64 v57; // rax
  signed int v58; // eax
  __int64 v59; // r12
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  unsigned int v63; // ecx
  unsigned int v64; // eax
  __int64 v65; // rcx
  int v66; // eax
  char v67; // al
  PVOID v68; // rcx
  int v69; // [rsp+20h] [rbp-208h]
  int v70; // [rsp+28h] [rbp-200h]
  char v71; // [rsp+70h] [rbp-1B8h]
  char v72; // [rsp+71h] [rbp-1B7h]
  char v73; // [rsp+72h] [rbp-1B6h]
  char v74; // [rsp+73h] [rbp-1B5h]
  char v75; // [rsp+74h] [rbp-1B4h]
  char v76; // [rsp+75h] [rbp-1B3h]
  char v77; // [rsp+76h] [rbp-1B2h]
  unsigned int v78; // [rsp+78h] [rbp-1B0h]
  int v79; // [rsp+78h] [rbp-1B0h]
  char v80; // [rsp+88h] [rbp-1A0h]
  char v81; // [rsp+89h] [rbp-19Fh]
  char v82; // [rsp+8Bh] [rbp-19Dh] BYREF
  char v83; // [rsp+8Ch] [rbp-19Ch] BYREF
  char v84; // [rsp+8Dh] [rbp-19Bh] BYREF
  __int16 v85; // [rsp+8Eh] [rbp-19Ah]
  char v86; // [rsp+90h] [rbp-198h] BYREF
  char v87; // [rsp+91h] [rbp-197h]
  __int64 v88; // [rsp+98h] [rbp-190h]
  unsigned int v89; // [rsp+A0h] [rbp-188h] BYREF
  bool v90; // [rsp+A4h] [rbp-184h]
  unsigned int v91; // [rsp+A8h] [rbp-180h]
  unsigned int v92; // [rsp+ACh] [rbp-17Ch]
  __int16 v93[2]; // [rsp+B0h] [rbp-178h] BYREF
  unsigned int v94; // [rsp+B4h] [rbp-174h]
  int v95; // [rsp+B8h] [rbp-170h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-168h]
  __int64 v97; // [rsp+C8h] [rbp-160h]
  __int64 v98; // [rsp+D0h] [rbp-158h]
  _QWORD *v99; // [rsp+D8h] [rbp-150h]
  __int64 v100; // [rsp+E0h] [rbp-148h] BYREF
  int v101; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v102; // [rsp+ECh] [rbp-13Ch]
  __int64 v103; // [rsp+F0h] [rbp-138h] BYREF
  __int64 v104; // [rsp+F8h] [rbp-130h] BYREF
  unsigned int v105; // [rsp+100h] [rbp-128h]
  unsigned int v106; // [rsp+104h] [rbp-124h]
  unsigned int v107; // [rsp+10Ch] [rbp-11Ch]
  __int64 v108; // [rsp+110h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  __int64 v110; // [rsp+120h] [rbp-108h]
  unsigned int *v111; // [rsp+128h] [rbp-100h]
  __int64 *v112; // [rsp+130h] [rbp-F8h]
  unsigned int v113[2]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 *v114; // [rsp+140h] [rbp-E8h]
  __int64 v115; // [rsp+148h] [rbp-E0h]
  __int128 v116; // [rsp+150h] [rbp-D8h] BYREF
  _QWORD v117[12]; // [rsp+160h] [rbp-C8h] BYREF
  __int64 v118; // [rsp+1C0h] [rbp-68h]
  __int64 v119; // [rsp+1C8h] [rbp-60h]
  __int64 v120; // [rsp+1D0h] [rbp-58h]
  __int64 v121; // [rsp+1D8h] [rbp-50h]
  __int64 v122; // [rsp+1E0h] [rbp-48h]
  __int64 v123; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v122 = v6;
  v120 = v6;
  v104 = *(_QWORD *)(v6 + 32);
  v108 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v111 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v102 = *v111;
  v113[1] = v102;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v99 = v8;
  v9 = *(_QWORD *)(a1 + 96);
  v96 = v9;
  v121 = v9;
  Bcb = 0LL;
  v103 = 0LL;
  v93[0] = 0;
  v101 = 0;
  v100 = 0LL;
  v75 = 0;
  v10 = 0LL;
  v88 = 0LL;
  v95 = 0;
  memset(v117, 0, 0x58uLL);
  v98 = 0LL;
  v110 = 0LL;
  v78 = 0;
  v97 = 0LL;
  v116 = 0LL;
  v76 = 0;
  v71 = 0;
  v72 = 0;
  v74 = 0;
  v73 = 0;
  v82 = 0;
  v81 = 0;
  v113[0] = 0;
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3032600LL);
  }
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v116) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v116) = WORD1(v116);
    *((_QWORD *)&v116 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v104,
      &v116,
      v108,
      v102,
      *v8,
      v8[v102 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v111 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E463Fu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032639LL);
  }
  v11 = v104;
  v12 = v97;
  if ( v104 == v97 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E464Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032652LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v11 = v104;
  }
  v90 = v11 == v108;
  if ( v11 != v108 && v108 != v12 )
  {
    v81 = 1;
    v13 = NtfsTryOpenFcb(a1, v9, v108);
    v78 = v13;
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
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2E46ACu);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 3032748LL);
      }
    }
    else
    {
      v83 = 0;
      if ( (MEMORY[4] & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      v14 = MEMORY[0xB0] & 0x10000000;
      ExAcquirePushLockSharedEx(MEMORY[0x60] + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)0x1C);
      ExReleasePushLockEx(MEMORY[0x60] + 656LL, 0LL);
      NtfsTeardownStructures(a1, (__int64)&v83);
      if ( !v83 )
        NtfsReleaseFcbEx(a1, 0LL, 0);
      if ( v14 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E46A0u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032736LL);
      }
      v10 = v88;
    }
  }
  v89 = 0;
  while ( 1 )
  {
    v15 = *v111;
    if ( *v111 <= v89 )
      break;
    v77 = 0;
    v16 = v15 - 1;
    v91 = v15 - 1;
    v17 = (__int64)v99;
    v18 = v99[v16];
    v100 = v18;
    if ( (_DWORD)v18 == 6
      || (v19 = *(_QWORD *)(v9 + 176)) != 0 && (_DWORD)v18 == *(_DWORD *)(*(_QWORD *)(v19 + 184) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F90 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18132;
      v61 = *(_QWORD *)(a3 + 96) | 0x40000LL;
      v62 = v17;
LABEL_240:
      *(_QWORD *)(a3 + 96) = v61;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v62, v91, &v89);
      goto LABEL_241;
    }
    v119 = (unsigned __int64)(unsigned int)v18 << *(_BYTE *)(v9 + 492);
    v20 = v119;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0LL, 0);
    v76 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v23 = v20 == v22;
    if ( v20 >= v22 )
      goto LABEL_234;
    if ( WORD2(v100) )
    {
      v23 = v20 == v22;
LABEL_234:
      if ( v23 && WORD2(v100) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v10 = v88;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18177;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_238;
    }
    NtfsQueryMftRecord(a1, v9, (unsigned int)&v100, v21, (__int64)v93, 0LL, (__int64)&v101);
    if ( (v101 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18207;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      v24 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_36:
      *(_QWORD *)(a2 + 112) = v24;
      v10 = v88;
      goto LABEL_238;
    }
    if ( (v101 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F90, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18226;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      v24 = *(_QWORD *)(a2 + 112) | 8LL;
      goto LABEL_36;
    }
    if ( v93[0] != HIWORD(v100) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18243;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v24 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_36;
    }
    Fcb = NtfsCreateFcb(a1, v9, 0, v100, 34, (__int64)&v95);
    v115 = Fcb;
    v88 = Fcb;
    v74 = 1;
    v26 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL);
    if ( Fcb == v26 || Fcb == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 184LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F90 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18284;
      v61 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      v62 = (__int64)v99;
      goto LABEL_240;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v76 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v72 = 1;
    ExAcquirePushLockSharedEx(v9 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v9 + 656, 0LL);
    v74 = 0;
    v107 = 0;
    v27 = 0;
    v28 = v88;
    while ( 1 )
    {
      v107 = v27;
      if ( v27 >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * v27 + 40) == v88 )
      {
        v75 = 1;
        goto LABEL_58;
      }
      ++v27;
    }
    v75 = 0;
LABEL_58:
    if ( a1 )
    {
      v105 = 0;
      for ( i = 0; ; ++i )
      {
        v105 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v28 )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v28 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v9, (unsigned int)&v100, 0, (__int64)&Bcb, (__int64)&v103, 0LL);
    v30 = *(_DWORD *)(v28 + 4);
    if ( (v30 & 1) != 0 || (v95 & 2) != 0 || (*(_BYTE *)(v103 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18364;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
      v31 = *(_QWORD *)(a2 + 112) | 1LL;
      goto LABEL_231;
    }
    if ( *(_WORD *)(v103 + 16) != HIWORD(v100) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18381;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v31 = *(_QWORD *)(a2 + 112) | 2LL;
LABEL_231:
      *(_QWORD *)(a2 + 112) = v31;
      v10 = v88;
      goto LABEL_238;
    }
    if ( (v30 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F90 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18395;
      v32 = *(_QWORD *)(a3 + 96) | 0x40000LL;
LABEL_71:
      *(_QWORD *)(a3 + 96) = v32;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v99, v91, &v89);
LABEL_241:
      v10 = v88;
      goto LABEL_242;
    }
    if ( (v30 & 4) != 0 && (v95 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098F90 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18411;
      v32 = *(_QWORD *)(a3 + 96) | 0x10000LL;
      goto LABEL_71;
    }
    if ( v108 != v12 )
    {
      v50 = 0;
      goto LABEL_157;
    }
    v33 = v12;
    v118 = v12;
    v85 = 0;
    LOBYTE(v9) = 0;
    v92 = v9;
    v80 = 0;
    memset(v117, 0, 0x58uLL);
    v10 = v88;
    while ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v117) )
    {
      LOBYTE(v9) = 0;
      v36 = v117[0];
      v97 = v117[0];
      v110 = v117[0];
      if ( *(_BYTE *)(v117[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3033133, v35, v10 + 8, v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v97, (_LIST_ENTRY *)0x145002E482DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E482Du);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v88, 3033133LL);
      }
      v37 = (__int64 *)(v117[0] + *(unsigned __int16 *)(v117[0] + 20LL));
      v112 = v37;
      v114 = v37;
      if ( *v37 == v12 )
      {
        v81 = 1;
        goto LABEL_105;
      }
      if ( *v37 == v33 )
      {
        LOBYTE(v9) = v85;
      }
      else
      {
        v38 = NtfsTryOpenFcb(a1, v96, *v37);
        v78 = v38;
        if ( v38 < 0 )
        {
          if ( v38 != -1073741275 && v38 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v38 < 0xFFFFFFED
              && v38 != -1073741802
              && (unsigned int)(v38 + 2147483643) > 1
              && v38 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v38, 0x2E489Du);
            }
            NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033245LL);
          }
          v36 = v97;
          v37 = v112;
        }
        else
        {
          v84 = 0;
          if ( (MEMORY[4] & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
          LODWORD(v9) = MEMORY[0xB0] >> 28;
          LOBYTE(v9) = (MEMORY[0xB0] & 0x10000000) != 0;
          if ( (MEMORY[0xB0] & 0x10000000) != 0 )
          {
            Scb = NtfsCreateScb(a1, 0, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v98 = Scb;
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(Scb + 184), Scb, 0);
            v40 = NtfsVerifyFileNameInIndex(a1);
            v41 = v77;
            if ( v40 )
              v41 = 1;
            v77 = v41;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
            v71 = 0;
          }
          ExAcquirePushLockSharedEx(MEMORY[0x60] + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)0x1C);
          ExReleasePushLockEx(MEMORY[0x60] + 656LL, 0LL);
          NtfsTeardownStructures(a1, (__int64)&v84);
          if ( !v84 )
            NtfsReleaseFcbEx(a1, 0LL, 0);
          v10 = v88;
          v36 = v110;
          v37 = v114;
        }
        v33 = *v37;
        v118 = *v37;
        LOBYTE(v85) = v9;
      }
      if ( (_BYTE)v9 )
      {
LABEL_105:
        if ( !v77 )
          goto LABEL_110;
        v42 = *((_BYTE *)v37 + 65);
        LODWORD(v9) = (unsigned __int8)v92;
        if ( (v42 & 2) != 0 )
          LODWORD(v9) = 1;
        v92 = v9;
        HIBYTE(v85) = v9;
        if ( (v42 & 1) != 0 )
          v80 = 1;
      }
      else
      {
LABEL_110:
        NtfsRepairDeleteAttribute(a1, v10, 0, (unsigned int)v117, v69, v36, a2, a3);
        NtfsCleanupAttributeContext(v43, v117);
        memset(v117, 0, 0x58uLL);
        v77 = 0;
        v80 = 0;
        LOBYTE(v9) = 0;
        v92 = v9;
        HIBYTE(v85) = 0;
      }
    }
    NtfsCleanupAttributeContext(v34, v117);
    v73 = 0;
    if ( (_BYTE)v9 == v80 )
      goto LABEL_155;
    memset(v117, 0, 0x58uLL);
    do
    {
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v10, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v117) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && v78 != 294
          && v78
          && v78 - 298 > 1
          && v78 < 0xFFFFFFED
          && v78 != -1073741608
          && v78 != -1073741802
          && v78 != -1073741807
          && v78 + 2147483643 > 1
          && v78 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v78, 0x2E48FAu);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033338LL);
      }
      v112 = (__int64 *)v117[0];
      v110 = v117[0];
      v44 = (__int64 *)(v117[0] + *(unsigned __int16 *)(v117[0] + 20LL));
      v114 = v44;
    }
    while ( (!(_BYTE)v9 || (*((_BYTE *)v44 + 65) & 2) == 0) && (!v80 || (*((_BYTE *)v44 + 65) & 1) == 0) );
    v45 = *v44;
    v103 = v117[1];
    v46 = v117[6] ? *(unsigned int *)(v117[4] + 16LL) : *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      v46 << *(_BYTE *)(*(_QWORD *)(v115 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      &v117[2]);
    NtfsRepairSetFileNameFlags(a1, v10, v103, (_DWORD)v112, (__int64)v117, a3, 0);
    NtfsCleanupAttributeContext(v47, v117);
    v73 = 0;
    if ( v45 == v12 )
    {
LABEL_155:
      LODWORD(v9) = v96;
      v50 = 0;
    }
    else
    {
      v86 = 0;
      v48 = NtfsTryOpenFcb(a1, v96, v45);
      v78 = v48;
      if ( v48 == -1073741275 || v48 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v48 - 298) > 1
          && v48 != -1073741807
          && (unsigned int)(v48 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v48, 0x2E492Bu);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033387LL);
      }
      if ( v48 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v48 < 0xFFFFFFED
          && v48 != -1073741802
          && (unsigned int)(v48 + 2147483643) > 1
          && v48 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v48, 0x2E4935u);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033397LL);
      }
      v49 = NtfsCreateScb(a1, 0, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v98 = v49;
      NtfsAcquireExclusiveScbEx(a1, v49, 0);
      NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)&v82);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v49 + 184), 0);
      v50 = 0;
      v71 = 0;
      ExAcquirePushLockSharedEx(MEMORY[0x60] + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)0x1C);
      ExReleasePushLockEx(MEMORY[0x60] + 656LL, 0LL);
      NtfsTeardownStructures(a1, (__int64)&v86);
      if ( !v86 )
        NtfsReleaseFcbEx(a1, 0LL, 0);
      LODWORD(v9) = v96;
LABEL_157:
      v10 = v88;
    }
    if ( v90 || v81 )
    {
      memset(v117, 0, 0x58uLL);
      v73 = 1;
      v87 = 0;
      while ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v117) )
      {
        v53 = v117[0];
        v110 = v117[0];
        v103 = v117[1];
        if ( *(_BYTE *)(v117[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3033494, 0, v10 + 8, v10, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v53, (_LIST_ENTRY *)0x112002E4996LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4996u);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v88, 3033494LL);
        }
        v54 = *(unsigned __int16 *)(v117[0] + 20LL);
        v114 = (__int64 *)(v117[0] + v54);
        if ( *(_QWORD *)(v117[0] + v54) == v108 )
        {
          if ( v81 )
          {
            LODWORD(v97) = LODWORD(v117[0]) - LODWORD(v117[1]);
            v92 = v54;
            if ( v117[6] )
              v55 = *(unsigned int *)(v117[4] + 16LL);
            else
              v55 = *(unsigned int *)(v10 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
              v55 << *(_BYTE *)(*(_QWORD *)(v115 + 96) + 492LL),
              *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
              &v117[2]);
            v56 = v97;
            v57 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(v96 + 48),
                    v117[2],
                    7,
                    (__int64)&v104,
                    8,
                    7,
                    (__int64)&v108,
                    8,
                    v119,
                    v97,
                    v92,
                    *(_DWORD *)(v96 + 360));
            *(_QWORD *)(v103 + 8) = v57;
            LOBYTE(v70) = 0;
            NtfsRestartChangeValue(v103, v56, v92, &v104, 8, v70);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          v58 = NtfsTryOpenFcb(a1, v96, v104);
          v78 = v58;
          if ( v58 == -1073741275 || v58 == -1073741807 )
          {
            *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
            *(_QWORD *)(a2 + 112) |= 0x800040uLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E49D8u);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033560LL);
          }
          if ( v58 < 0 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v58 < 0xFFFFFFED
              && v58 != -1073741802
              && (unsigned int)(v58 + 2147483643) > 1
              && v58 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v58, 0x2E49E2u);
            }
            NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033570LL);
          }
          v98 = NtfsCreateScb(a1, 0, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v59 = v98;
          NtfsAcquireExclusiveScbEx(a1, v98, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)&v82);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v59 + 184), 0);
          v71 = 0;
          v50 = 1;
          v87 = 1;
          if ( v82 )
          {
            v60 = 0x400000040LL;
LABEL_218:
            *(_QWORD *)(a2 + 112) |= v60;
            NtfsRepairDeferRedirectFRNArray((__int64)v99, v91, &v89);
            v9 = v96;
            goto LABEL_242;
          }
        }
        else
        {
          v50 = 1;
          v87 = 1;
        }
      }
      if ( !v50 )
      {
        v60 = 0x800000040LL;
        goto LABEL_218;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
LABEL_163:
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    }
    else
    {
      if ( v77 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        goto LABEL_163;
      }
      v51 = NtfsTryOpenFcb(a1, v9, v104);
      v79 = v51;
      if ( v51 == -1073741275 || v51 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4A84u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033732LL);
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
          NtfsStatusTraceAndDebugInternal(a1, v51, 0x2E4A8Eu);
        }
        NtfsRaiseStatusInternal(a1, v79, 0, 0, 3033742LL);
      }
      if ( (MEMORY[0xB0] & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4A97u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033751LL);
      }
      v98 = NtfsCreateScb(a1, 0, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, v98, 0);
      v71 = 1;
      v52 = NtfsRepairRecoverOrphanFile(a1, v10, v98, v113, a3, a2);
      v78 = v52;
      if ( v52 == 1073743879 )
      {
        NtfsRepairDeferRedirectFRNArray((__int64)v99, v91, &v89);
        goto LABEL_180;
      }
      if ( v52 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v52 < 0xFFFFFFED
          && v52 != -1073741802
          && v52 != -1073741807
          && (unsigned int)(v52 + 2147483643) > 1
          && v52 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v52, 0x2E4AC5u);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 3033797LL);
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v98 + 184), 0);
      v71 = 0;
    }
LABEL_238:
    --*v111;
LABEL_180:
    v9 = v96;
LABEL_242:
    if ( v71 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v98 + 184), 0);
      v71 = 0;
    }
    if ( v10 )
    {
      if ( v74 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v10 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v10 + 96) + 656LL, 0LL);
        v74 = 0;
        v10 = v88;
      }
      if ( v72 )
      {
        if ( v75 )
        {
          v63 = 0;
          v106 = 0;
          while ( v63 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v63 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v106 = ++v63;
          }
          v64 = 0;
          v94 = 0;
          while ( v64 < 2 )
          {
            v65 = *(_QWORD *)(a1 + 8LL * v64 + 40);
            if ( !v65 || v65 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v64 + 40) = v10;
              break;
            }
            v94 = ++v64;
          }
          v75 = 0;
        }
        v66 = *(_DWORD *)(v10 + 8);
        if ( (!v66 || v66 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v72 = 0;
        }
      }
      if ( v72 && (v95 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        LOBYTE(v123) = 0;
        NtfsTeardownStructures(a1, (__int64)&v123);
        v67 = v72;
        if ( (_BYTE)v123 )
          v67 = 0;
        v72 = v67;
      }
      if ( v72 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v72 = 0;
      }
    }
    v68 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v73 )
    {
      NtfsCleanupAttributeContext(v68, v117);
      v73 = 0;
    }
    if ( v76 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
      v76 = 0;
    }
  }
  if ( v15 )
  {
    NtfsReduceFRNArray(v122, (__int64)v99, v102, v15);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v111 = v102;
  }
}
