/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x140196F54
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildZeroMdl @ 0x140034864 (NtfsBuildZeroMdl.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1400392C8 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsPrepareToShrinkFileSize @ 0x140196418 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A3F50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // r13
  char v11; // r12
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  int v17; // r9d
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  PVOID v22; // r14
  _QWORD *PoolWithTag; // rdi
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // r9d
  int v27; // edx
  int v28; // r8d
  __int64 v29; // rax
  bool v30; // al
  __int64 v31; // r9
  __int64 v32; // r14
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdx
  char v36; // cl
  __int64 v37; // r12
  int v38; // edx
  char v39; // al
  __int64 v40; // r12
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r12
  int v44; // r9d
  int v45; // r8d
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rcx
  int v50; // edx
  int v51; // ecx
  int v52; // edx
  signed __int64 v53; // r8
  signed __int64 v54; // r9
  signed __int64 v55; // rdx
  bool v56; // zf
  int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  int v65; // ebx
  __int64 v66; // rcx
  __int64 v67; // r9
  __int64 v68; // r9
  int v69; // ecx
  signed __int64 v70; // r8
  bool v71; // zf
  signed __int64 v72; // rdx
  __int64 v73; // rax
  signed __int64 v74; // r8
  bool v75; // zf
  signed __int64 v76; // rdx
  __int64 v77; // rcx
  int v78; // edx
  signed __int64 v79; // r9
  bool v80; // zf
  signed __int64 v81; // r8
  __int64 v82; // rcx
  signed __int64 v83; // r14
  signed __int64 v84; // rdi
  ULONG v85; // r14d
  PMDL v86; // rax
  __int64 v87; // r9
  PMDL v88; // rdi
  PVOID MappedSystemVa; // rcx
  int v90; // ebx
  __int64 v92; // [rsp+48h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+68h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+70h] [rbp-1E0h]
  char v95[8]; // [rsp+78h] [rbp-1D8h]
  char v96; // [rsp+A8h] [rbp-1A8h]
  char v97; // [rsp+A9h] [rbp-1A7h]
  char v98; // [rsp+AAh] [rbp-1A6h]
  char v99; // [rsp+ABh] [rbp-1A5h]
  char v100; // [rsp+ACh] [rbp-1A4h]
  __int64 v101; // [rsp+B0h] [rbp-1A0h]
  char v102; // [rsp+B8h] [rbp-198h]
  char v103; // [rsp+B9h] [rbp-197h]
  char v104; // [rsp+BAh] [rbp-196h]
  signed int v105; // [rsp+BCh] [rbp-194h]
  int v106; // [rsp+C0h] [rbp-190h]
  PVOID Object; // [rsp+C8h] [rbp-188h]
  __int64 v108; // [rsp+D0h] [rbp-180h]
  __int64 v109; // [rsp+D8h] [rbp-178h]
  __int64 *v110; // [rsp+E0h] [rbp-170h]
  __int64 v111; // [rsp+E8h] [rbp-168h]
  __int64 v112; // [rsp+F0h] [rbp-160h]
  __int64 v113; // [rsp+F8h] [rbp-158h]
  unsigned __int64 v114; // [rsp+100h] [rbp-150h]
  __int64 v115; // [rsp+108h] [rbp-148h]
  unsigned __int64 v116; // [rsp+110h] [rbp-140h]
  __int64 v117; // [rsp+118h] [rbp-138h]
  signed __int64 v118; // [rsp+120h] [rbp-130h] BYREF
  PMDL v119; // [rsp+128h] [rbp-128h]
  __int64 v120; // [rsp+130h] [rbp-120h]
  __int64 v121; // [rsp+138h] [rbp-118h]
  __int64 v122; // [rsp+140h] [rbp-110h]
  __int64 v123; // [rsp+148h] [rbp-108h]
  __int64 v124; // [rsp+150h] [rbp-100h]
  __int64 v125; // [rsp+158h] [rbp-F8h]
  PVOID v126; // [rsp+160h] [rbp-F0h]
  __int64 v127; // [rsp+168h] [rbp-E8h]
  __int64 v128; // [rsp+170h] [rbp-E0h]
  __int64 v129; // [rsp+178h] [rbp-D8h]
  __int64 v130[13]; // [rsp+188h] [rbp-C8h] BYREF
  unsigned __int128 v131; // [rsp+1F0h] [rbp-60h] BYREF
  __int64 v132; // [rsp+200h] [rbp-50h]

  v110 = &v92;
  v109 = a3;
  Object = a2;
  v123 = a1;
  v129 = a3;
  v122 = a4;
  v115 = a5;
  v10 = *(_QWORD *)(a4 + 184);
  v112 = v10;
  v11 = 1;
  v102 = 1;
  v103 = 0;
  v96 = 0;
  v100 = 0;
  v99 = 0;
  v117 = 0LL;
  v113 = 0LL;
  v106 = 0;
  v98 = 0;
  v116 = 0LL;
  v114 = 0LL;
  v97 = 0;
  v104 = 0;
  v108 = 0LL;
  v120 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  v121 = *(_QWORD *)(v12 - 64);
  if ( v121 == -1 )
  {
    v121 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v12 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = v102;
  }
  v13 = *(_QWORD *)(a3 + 184);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v14 = *(_QWORD *)(a3 + 24);
  v130[12] = v14;
  v15 = *(_QWORD *)v14;
  v101 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    local_unwind_0((__int64)v110, (__int64)&loc_140198665);
LABEL_185:
    v117 = *(_QWORD *)(v14 + 8);
    v113 = *(_QWORD *)(v14 + 16);
    v106 = *(_DWORD *)(v14 + 24);
    goto LABEL_23;
  }
  v16 = *(_QWORD *)(a4 + 32);
  v128 = v16;
  v127 = v15;
  if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(v13 + 8) >= 0x20u )
    goto LABEL_185;
LABEL_23:
  if ( (v106 & 2) != 0 && v15 < v16 )
  {
    local_unwind_0((__int64)v110, (__int64)&loc_140198611);
    goto LABEL_26;
  }
LABEL_7:
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v110, (__int64)&loc_14019866C);
LABEL_187:
    v61 = *(_QWORD *)(a4 + 32);
    if ( v15 != v61 && *(_DWORD *)(a4 + 256) == 128 )
    {
      v62 = v19;
      if ( v15 < v61 )
        v62 = 1;
      if ( v15 )
      {
        LOBYTE(v17) = 1;
        v105 = TxfSetAttrSize(a1, a4, (_DWORD)a2, v17, v15, v62);
        v19 = 0LL;
        if ( v105 )
          local_unwind_0((__int64)v110, (__int64)&loc_140198670);
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, v19, 0LL);
        v19 = 0LL;
      }
      if ( v15 == *(_QWORD *)(a4 + 32) )
      {
        v100 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v19, v19, v19);
        v19 = 0LL;
      }
    }
    goto LABEL_30;
  }
  NtfsSnapshotScb(a1, a4);
  v18 = *(_QWORD *)(a4 + 24);
  v114 = v18;
  v19 = 0LL;
  if ( *(_BYTE *)(*(_QWORD *)(v109 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v131 = 0LL;
      v132 = 0LL;
      v111 = v15;
      v20 = *(_QWORD *)(a4 + 32);
      v101 = v20;
      v21 = *(_QWORD *)(a4 + 40);
      if ( v21 < v20 )
      {
        if ( v15 > v21 )
          v15 = *(_QWORD *)(a4 + 40);
        v111 = v15;
      }
      v131 = __PAIR128__(v20, v18);
      v132 = v15;
      NtfsWriteFileSizes(a1, a4, &v131, 1, 1, 1);
      v19 = 0LL;
    }
    v22 = Object;
    if ( a6 )
    {
      LOBYTE(v19) = 1;
      NtfsUpdateScbFromFileObject(Object, a4, v19);
      if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v10, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
        NtfsUpdateFileDupInfo(a1);
    }
    if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
    goto LABEL_15;
  }
LABEL_26:
  if ( v115 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v115 + 100);
  if ( v15 > *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_161:
      local_unwind_0((__int64)v110, (__int64)&loc_140198637);
      goto LABEL_162;
    }
LABEL_169:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
    goto LABEL_161;
  }
  if ( *(_QWORD *)(a1 + 392) != v19 )
    goto LABEL_187;
LABEL_30:
  v24 = *(_QWORD *)(a4 + 32);
  if ( v24 != v15 || v100 != (_BYTE)v19 )
  {
    v103 = 1;
    if ( v15 >= v24 || (v105 = NtfsPrepareToShrinkFileSize(a1, (__int64)a2, a4, v15), v19 = 0LL, !v105) )
    {
      v25 = *(_QWORD *)(a4 + 32);
      *(_QWORD *)v95 = v19;
      v26 = 0;
      v27 = a4;
      if ( v15 > v25 )
      {
        *(_QWORD *)Priority = v15 - v25;
        *(_QWORD *)BugCheckOnFailure = v25;
        v28 = 2;
LABEL_37:
        NtfsPostUsnChangeWithOverrideOption(
          a1,
          v27,
          v28,
          v26,
          *(__int64 *)BugCheckOnFailure,
          *(__int64 *)Priority,
          *(__int64 *)v95);
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          v29 = a2[5];
          v30 = v29 && *(_QWORD *)(v29 + 8);
          v96 = v30;
          if ( !v30 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(v109 + 16) & 2) == 0 )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
            v96 = 1;
            v97 = 1;
          }
        }
        if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
        {
LABEL_46:
          if ( !v11 )
          {
            v10 = v112;
LABEL_64:
            v22 = Object;
            *((_DWORD *)Object + 20) |= 0x2000u;
            goto LABEL_65;
          }
          v31 = *(_QWORD *)(a4 + 24);
          if ( v15 <= v31 )
          {
            v43 = v112;
            if ( (*(_DWORD *)(v112 + 4) & 4) != 0 )
            {
              v105 = NtfsTagFileForStorageNotification(a1, v109, a4, 2LL, v114);
              if ( v105 < 0 )
              {
                v65 = v105;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v105 < 0xFFFFFFED
                  && v105 != -1073741802
                  && v105 != -1073741807
                  && (unsigned int)(v105 + 2147483643) > 1
                  && v105 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v105, 0xF439Cu);
                }
                NtfsRaiseStatusInternal(a1, v65, 0, 0, 1000348LL);
              }
              v98 = 1;
            }
            if ( *(__int16 *)(a4 + 460) < 0 && v15 < *(_QWORD *)(a4 + 32) )
            {
              v58 = *(unsigned int *)(a4 + 452);
              v59 = v15 + v58 - 1;
              v60 = *(_QWORD *)(a4 + 24);
              if ( v59 < v60 )
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (struct _CC_FILE_SIZES *)a4,
                  (__int64)(-(int)v58 & (unsigned __int64)v59) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
                  (v60 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1,
                  1,
                  1);
            }
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v15 < *(_QWORD *)(a4 + 32) )
            {
              v66 = *(_QWORD *)(a4 + 192);
              v67 = *(int *)(v66 + 484) & (v15 + *(unsigned int *)(v66 + 480));
              if ( v67 < *(_QWORD *)(a4 + 24) )
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (struct _CC_FILE_SIZES *)a4,
                  v67 >> *(_BYTE *)(v66 + 488),
                  0x7FFFFFFFFFFFFFFFLL,
                  1,
                  1);
            }
            if ( (*(_DWORD *)(a4 + 200) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
            v38 = *(_DWORD *)(v43 + 4);
            v15 = v101;
            if ( (v38 & 4) != 0 )
              v116 = *(_QWORD *)(a4 + 24);
          }
          else
          {
            if ( *(__int16 *)(a4 + 460) < 0 )
            {
              NtfsAddSparseAllocation(a1, v15 - v31);
              v37 = v112;
            }
            else
            {
              v32 = v15;
              v124 = v15;
              if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
              {
                v33 = *(_DWORD *)(a4 + 452);
                if ( v33 )
                {
                  v32 = -v33 & (unsigned __int64)(v15 + v33 - 1);
                  v124 = v32;
                }
              }
              v34 = *(_QWORD *)(a4 + 192);
              v35 = *(unsigned int *)(v34 + 480);
              v36 = *(_BYTE *)(v34 + 488);
              Priority[0] = 0;
              NtfsAddAllocation(
                a1,
                (__int64)Object,
                a4,
                (v35 + v31) >> v36,
                (v35 + v32 - v31) >> v36,
                *(_QWORD *)Priority,
                0LL);
              v37 = v112;
              if ( (*(_DWORD *)(v112 + 4) & 4) != 0 && (v106 & 1) != 0 && v32 < v113 )
              {
                v63 = v15 - v117;
                v120 = v15 - v117;
                if ( v15 - v117 < 0x40000000 )
                {
                  if ( v63 >= 0x20000000 )
                    v63 = 3 * v63 / 4;
                }
                else
                {
                  v63 /= 2LL;
                }
                v108 = v63;
                if ( v63 )
                {
                  v64 = v15 + v63;
                  v108 = v64;
                  if ( v64 > v113 )
                    v64 = v113;
                  v108 = v64;
                  v104 = 1;
                }
              }
            }
            v38 = *(_DWORD *)(v37 + 4);
            if ( (v38 & 4) != 0 )
              v116 = *(_QWORD *)(a4 + 24) - v114;
          }
          v111 = *(_QWORD *)(a4 + 40);
          v125 = *(_QWORD *)(a4 + 464);
          v39 = v99;
          if ( v15 < v111 )
            v39 = 1;
          v99 = v39;
          if ( (v38 & 4) == 0 )
          {
            v40 = v109;
            goto LABEL_59;
          }
          v68 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v111 = v15;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
            v15 = v101;
          v69 = *(_DWORD *)(a4 + 200);
          if ( (v69 & 0x20000) != 0 )
          {
            v70 = *(_QWORD *)(a4 + 464);
            if ( v70 < v15 )
            {
              v71 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
              goto LABEL_234;
            }
            if ( *(_QWORD *)(a4 + 40) > v15 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v72 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v72 < v70 )
                {
                  if ( (v69 & 0x200) != 0 )
                    v15 = v101;
                  *(_QWORD *)(a4 + 464) = v72;
                }
                goto LABEL_237;
              }
              if ( (v69 & 0x200) == 0 )
                goto LABEL_236;
              v71 = v70 == v15;
LABEL_234:
              if ( !v71 )
                v15 = v101;
LABEL_236:
              *(_QWORD *)(a4 + 464) = v15;
            }
          }
LABEL_237:
          *(_QWORD *)(a4 + 40) = v15;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v68, 0LL);
          v73 = *(_QWORD *)(a4 + 192);
          Priority[0] = 3;
          *(_QWORD *)BugCheckOnFailure = *(_QWORD *)(v73 + 7776);
          v40 = v109;
          NtfsPrepareForCriticalIo(a1, v109, a4, 0LL, *(_QWORD *)BugCheckOnFailure, 3);
LABEL_59:
          if ( v15 >= v111 )
          {
LABEL_60:
            if ( *(_BYTE *)(a4 + 460) && v15 < *(_QWORD *)(a4 + 464) )
              *(_QWORD *)(a4 + 464) = v15;
            v41 = *(_DWORD *)(a4 + 200);
            if ( (v41 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v15 )
              goto LABEL_62;
            v77 = *(_QWORD *)(a4 + 464);
            if ( v15 < v77 )
              v77 = v15;
            if ( v77 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_62;
            if ( (v41 & 0x200) != 0 )
              v15 = v101;
            v78 = *(_DWORD *)(a4 + 200);
            if ( (v78 & 0x20000) != 0 )
            {
              v79 = *(_QWORD *)(a4 + 464);
              if ( v79 < v77 )
              {
                v80 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
                goto LABEL_270;
              }
              if ( *(_QWORD *)(a4 + 40) > v77 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v77 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v81 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v81 < v79 )
                  {
                    if ( (v78 & 0x200) != 0 )
                      v15 = v101;
                    *(_QWORD *)(a4 + 464) = v81;
                  }
                  goto LABEL_273;
                }
                if ( (v78 & 0x200) == 0 )
                  goto LABEL_272;
                v80 = v79 == v77;
LABEL_270:
                if ( !v80 )
                  v15 = v101;
LABEL_272:
                *(_QWORD *)(a4 + 464) = v77;
              }
            }
LABEL_273:
            *(_QWORD *)(a4 + 40) = v77;
LABEL_62:
            *(_QWORD *)(a4 + 32) = v15;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              if ( v96 )
              {
                if ( v99 )
                {
                  v82 = v125;
                  if ( v125 > v15 )
                  {
                    v118 = 0LL;
                    v83 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v15
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                    v84 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v125 < v83 )
                      v83 = v125;
                    v119 = 0LL;
                    if ( v84 < v83 )
                    {
                      *(_QWORD *)(a4 + 464) = v83;
                      v118 = v84;
                      v85 = v83 - v84;
                      v86 = NtfsBuildZeroMdl(v82, v85);
                      v88 = v86;
                      v119 = v86;
                      if ( !v86 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF446Au);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000554LL);
                      }
                      if ( v86->ByteCount < v85 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4476u);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000566LL);
                      }
                      if ( (v86->MdlFlags & 5) != 0 )
                        MappedSystemVa = v86->MappedSystemVa;
                      else
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v86, 0, MmCached, 0LL, 0, 0x40000010u);
                      v126 = MappedSystemVa;
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF447Du);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000573LL);
                      }
                      LOBYTE(v87) = 1;
                      if ( !(unsigned __int8)CcCopyWriteEx(
                                               Object,
                                               &v118,
                                               v85,
                                               v87,
                                               MappedSystemVa,
                                               *(_QWORD *)(v40 + 152)) )
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1000585LL);
                      if ( (v88->MdlFlags & 5) == 1 )
                        MmUnmapLockedPages(v88->MappedSystemVa, v88);
                      IoFreeMdl(v88);
                    }
                  }
                }
              }
            }
            v10 = v112;
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v112 + 4) & 4) != 0, 1, 1);
            goto LABEL_64;
          }
          v111 = v15;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
            v15 = v101;
          v57 = *(_DWORD *)(a4 + 200);
          if ( (v57 & 0x20000) == 0 )
          {
LABEL_166:
            *(_QWORD *)(a4 + 40) = v15;
            goto LABEL_60;
          }
          v74 = *(_QWORD *)(a4 + 464);
          if ( v74 >= v15 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v15 )
              goto LABEL_166;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v76 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v76 < v74 )
              {
                if ( (v57 & 0x200) != 0 )
                  v15 = v101;
                *(_QWORD *)(a4 + 464) = v76;
              }
              goto LABEL_166;
            }
            if ( (v57 & 0x200) == 0 )
            {
LABEL_251:
              *(_QWORD *)(a4 + 464) = v15;
              goto LABEL_166;
            }
            v75 = v74 == v15;
          }
          else
          {
            v75 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          }
          if ( !v75 )
            v15 = v101;
          goto LABEL_251;
        }
        memset(v130, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 184),
                (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
                *(_DWORD *)(a4 + 256),
                (PCUNICODE_STRING)(a4 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v130)
          && (*(_DWORD *)(a4 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1000120,
            v44,
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F42B8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF42B8u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 1000120LL);
        }
        if ( (__int64)(((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v130[1] + 24) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
        {
          NtfsConvertToNonresident(a1, v10, v130);
LABEL_154:
          if ( v130[2] )
          {
            CcUnpinData((PVOID)v130[2]);
            v130[2] = 0LL;
          }
          if ( v130[5] )
          {
            CcUnpinData((PVOID)v130[5]);
            v130[5] = 0LL;
          }
          if ( v130[9] )
          {
            CcUnpinData((PVOID)v130[9]);
            v130[9] = 0LL;
          }
          goto LABEL_46;
        }
        if ( (unsigned int)v15 > *(_DWORD *)(a4 + 32) )
          v45 = *(_DWORD *)(a4 + 40);
        else
          v45 = v15;
        BugCheckOnFailure[0] = v15 - v45;
        NtfsChangeAttributeValue(a1, v10, *(SIZE_T *)BugCheckOnFailure, 1, 0, v96 == 0, 0, (__int64)v130);
        v46 = *(_DWORD *)(a4 + 200);
        if ( (v46 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v15 )
        {
          v47 = *(_QWORD *)(a4 + 464);
          if ( v15 < v47 )
            v47 = v15;
          if ( v47 > *(_QWORD *)(a4 + 40) )
          {
            if ( (v46 & 0x200) != 0 )
              v15 = v101;
            v52 = *(_DWORD *)(a4 + 200);
            if ( (v52 & 0x20000) != 0 )
            {
              v53 = *(_QWORD *)(a4 + 464);
              if ( v53 >= v47 )
              {
                if ( *(_QWORD *)(a4 + 40) > v47 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
                  {
                    if ( v47 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v52 & 0x200) != 0 && v53 != 0x7FFFFFFFFFFFFFFFLL )
                        v15 = v101;
                      *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v54 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v54 < v53 )
                      {
                        if ( (v52 & 0x200) != 0 )
                          v15 = v101;
                        *(_QWORD *)(a4 + 464) = v54;
                      }
                    }
                  }
                  else
                  {
                    if ( (v52 & 0x200) != 0 && v53 != v47 )
                      v15 = v101;
                    *(_QWORD *)(a4 + 464) = v47;
                  }
                }
              }
              else
              {
                if ( (v52 & 0x200) != 0 )
                  v15 = v101;
                *(_QWORD *)(a4 + 464) = v47;
              }
            }
            *(_QWORD *)(a4 + 40) = v47;
          }
        }
        *(_QWORD *)(a4 + 32) = v15;
        v48 = *(_DWORD *)(a4 + 200);
        if ( (v48 & 8) == 0 )
        {
LABEL_106:
          v11 = 0;
          v102 = 0;
          goto LABEL_154;
        }
        v49 = ((_DWORD)v15 + 7) & 0xFFFFFFF8;
        LOWORD(v50) = *(_DWORD *)(a4 + 200);
        if ( (v48 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v49 && *(_QWORD *)(a4 + 464) > v49 )
        {
          if ( (v48 & 0x200) != 0 )
          {
            v50 = *(_DWORD *)(a4 + 200);
            v15 = v101;
          }
          *(_QWORD *)(a4 + 464) = v49;
        }
        *(_QWORD *)(a4 + 24) = v49;
        if ( (v50 & 0x200) != 0 )
          v15 = v101;
        v51 = *(_DWORD *)(a4 + 200);
        if ( (v51 & 0x20000) == 0 )
        {
LABEL_105:
          *(_QWORD *)(a4 + 40) = v15;
          *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
          goto LABEL_106;
        }
        v55 = *(_QWORD *)(a4 + 464);
        if ( v55 >= v15 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v15 )
            goto LABEL_105;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v55 )
            {
              if ( (v51 & 0x200) != 0 )
                v15 = v101;
              *(_QWORD *)(a4 + 464) = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_105;
          }
          if ( (v51 & 0x200) == 0 )
          {
LABEL_153:
            *(_QWORD *)(a4 + 464) = v15;
            goto LABEL_105;
          }
          v56 = v55 == v15;
        }
        else
        {
          v56 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v56 )
          v15 = v101;
        goto LABEL_153;
      }
LABEL_162:
      *(_QWORD *)Priority = v25 - v15;
      *(_QWORD *)BugCheckOnFailure = v15;
      v28 = 4;
      goto LABEL_37;
    }
    local_unwind_0((__int64)v110, (__int64)&loc_14019863E);
    goto LABEL_169;
  }
  v22 = Object;
LABEL_65:
  NtfsUpdateFileTimestampsForModification(v22, v10, v115);
  LOBYTE(v42) = a6;
  NtfsUpdateScbFromFileObject(v22, a4, v42);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v10, 0LL);
  if ( (v103 || v100) && (*(_DWORD *)(a4 + 200) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    v105 = NtfsTagFileForStorageNotification(a1, v109, a4, 1LL, v116);
    if ( v105 < 0 )
    {
      v90 = v105;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v105 < 0xFFFFFFED
        && v105 != -1073741802
        && v105 != -1073741807
        && (unsigned int)(v105 + 2147483643) > 1
        && v105 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v105, 0xF44E9u);
      }
      NtfsRaiseStatusInternal(a1, v90, 0, 0, 1000681LL);
    }
    v98 = 0;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v96 )
    NtfsSetBothCacheSizes(a1, v22, a4 + 24, a4);
  if ( a6 )
    NtfsUpdateFileDupInfo(a1);
  if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
  {
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
    v97 = 0;
  }
LABEL_15:
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 192),
      v121,
      MEMORY[0xFFFFF78000000014],
      v120,
      v108,
      v128,
      v127,
      *(_QWORD *)(a4 + 32),
      v117,
      v113,
      v106,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  if ( v104 )
  {
    PoolWithTag = 0LL;
    if ( v108 > v101 )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      ObfReferenceObject(v22);
      *PoolWithTag = v22;
      PoolWithTag[1] = v108;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 192), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v98 )
    NtfsTagFileForStorageNotification(a1, v109, a4, 1LL, v114);
  if ( !v97 || (*(_DWORD *)(a4 + 200) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
