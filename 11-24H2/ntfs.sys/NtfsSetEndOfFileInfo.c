/*
 * XREFs of NtfsSetEndOfFileInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildZeroMdl
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsTelemetryPageFileEndOfFileSize
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetEndOfFileInfo(
        __int64 a1,
        _QWORD *a2,
        _IRP *a3,
        unsigned __int64 a4,
        unsigned int *a5,
        char a6)
{
  __int64 v10; // r13
  char v11; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v13; // r14
  __int64 MasterIrp; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  _FILE_OBJECT *v21; // r14
  _QWORD *PoolWithTag; // rdi
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // r9
  __int64 v26; // rdx
  int v27; // r8d
  __int64 v28; // rax
  bool v29; // al
  __int64 v30; // r9
  __int64 v31; // r14
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // cl
  __int64 v36; // r12
  int v37; // edx
  char v38; // al
  _IRP *v39; // r12
  int v40; // eax
  unsigned int *v41; // r12
  __int64 v42; // r12
  __int64 v43; // r9
  unsigned int v44; // r8d
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  int v49; // edx
  int v50; // ecx
  int v51; // edx
  signed __int64 v52; // r8
  signed __int64 v53; // r9
  signed __int64 v54; // rdx
  bool v55; // zf
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int v64; // ebx
  __int64 v65; // rcx
  __int64 v66; // r9
  __int64 v67; // r9
  int v68; // ecx
  signed __int64 v69; // r8
  bool v70; // zf
  signed __int64 v71; // rdx
  __int64 v72; // rax
  signed __int64 v73; // r8
  bool v74; // zf
  signed __int64 v75; // rdx
  __int64 v76; // rcx
  int v77; // edx
  signed __int64 v78; // r9
  bool v79; // zf
  signed __int64 v80; // r8
  __int64 v81; // rcx
  signed __int64 v82; // r14
  signed __int64 v83; // rdi
  ULONG v84; // r14d
  _MDL *v85; // rax
  _MDL *v86; // rdi
  PVOID MappedSystemVa; // rcx
  unsigned int v88; // ebx
  __int64 v90; // [rsp+48h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+68h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+70h] [rbp-1E0h]
  char v93[8]; // [rsp+78h] [rbp-1D8h]
  char v94; // [rsp+A8h] [rbp-1A8h]
  char v95; // [rsp+A9h] [rbp-1A7h]
  char v96; // [rsp+AAh] [rbp-1A6h]
  char v97; // [rsp+ABh] [rbp-1A5h]
  char v98; // [rsp+ACh] [rbp-1A4h]
  __int64 v99; // [rsp+B0h] [rbp-1A0h]
  char v100; // [rsp+B8h] [rbp-198h]
  char v101; // [rsp+B9h] [rbp-197h]
  char v102; // [rsp+BAh] [rbp-196h]
  signed int v103; // [rsp+BCh] [rbp-194h]
  int v104; // [rsp+C0h] [rbp-190h]
  PVOID Object; // [rsp+C8h] [rbp-188h]
  __int64 v106; // [rsp+D0h] [rbp-180h]
  _IRP *v107; // [rsp+D8h] [rbp-178h]
  __int64 *v108; // [rsp+E0h] [rbp-170h]
  __int64 v109; // [rsp+E8h] [rbp-168h]
  __int64 v110; // [rsp+F0h] [rbp-160h]
  __int64 v111; // [rsp+F8h] [rbp-158h]
  unsigned __int64 v112; // [rsp+100h] [rbp-150h]
  unsigned int *v113; // [rsp+108h] [rbp-148h]
  unsigned __int64 v114; // [rsp+110h] [rbp-140h]
  __int64 v115; // [rsp+118h] [rbp-138h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-130h] BYREF
  _MDL *v117; // [rsp+128h] [rbp-128h]
  __int64 v118; // [rsp+130h] [rbp-120h]
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+138h] [rbp-118h]
  unsigned __int64 v120; // [rsp+140h] [rbp-110h]
  __int64 v121; // [rsp+148h] [rbp-108h]
  __int64 v122; // [rsp+150h] [rbp-100h]
  __int64 v123; // [rsp+158h] [rbp-F8h]
  PVOID v124; // [rsp+160h] [rbp-F0h]
  __int64 v125; // [rsp+168h] [rbp-E8h]
  __int64 v126; // [rsp+170h] [rbp-E0h]
  _IRP *v127; // [rsp+178h] [rbp-D8h]
  __int64 v128[13]; // [rsp+188h] [rbp-C8h] BYREF
  unsigned __int128 v129; // [rsp+1F0h] [rbp-60h] BYREF
  __int64 v130; // [rsp+200h] [rbp-50h]

  v108 = &v90;
  v107 = a3;
  Object = a2;
  v121 = a1;
  v127 = a3;
  v120 = a4;
  v113 = a5;
  v10 = *(_QWORD *)(a4 + 184);
  v110 = v10;
  v11 = 1;
  v100 = 1;
  v101 = 0;
  v94 = 0;
  v98 = 0;
  v97 = 0;
  v115 = 0LL;
  v111 = 0LL;
  v104 = 0;
  v96 = 0;
  v114 = 0LL;
  v112 = 0LL;
  v95 = 0;
  v102 = 0;
  v106 = 0LL;
  v118 = 0LL;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation[-1].Parameters.Create.SecurityContext;
  if ( SecurityContext == (PIO_SECURITY_CONTEXT)-1LL )
  {
    SecurityContext = *(PIO_SECURITY_CONTEXT *)&SharedUserData.SystemTime.LowPart;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v11 = v100;
  }
  v13 = a3->Tail.Overlay.CurrentStackLocation;
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  MasterIrp = (__int64)a3->AssociatedIrp.MasterIrp;
  v128[12] = MasterIrp;
  v15 = *(_QWORD *)MasterIrp;
  v99 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    }
    local_unwind_0((__int64)v108, (__int64)&loc_140198745);
LABEL_185:
    v115 = *(_QWORD *)(MasterIrp + 8);
    v111 = *(_QWORD *)(MasterIrp + 16);
    v104 = *(_DWORD *)(MasterIrp + 24);
    goto LABEL_23;
  }
  v16 = *(_QWORD *)(a4 + 32);
  v126 = v16;
  v125 = v15;
  if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
  {
    goto LABEL_7;
  }
  if ( v13->Parameters.Read.Length >= 0x20 )
  {
    goto LABEL_185;
  }
LABEL_23:
  if ( (v104 & 2) != 0 && v15 < v16 )
  {
    local_unwind_0((__int64)v108, (__int64)&loc_1401986F1);
    goto LABEL_26;
  }
LABEL_7:
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v108, (__int64)&loc_14019874C);
LABEL_187:
    v60 = *(_QWORD *)(a4 + 32);
    if ( v15 != v60 && *(_DWORD *)(a4 + 256) == 128 )
    {
      v61 = (int)v18;
      if ( v15 < v60 )
      {
        v61 = 1;
      }
      if ( v15 )
      {
        v103 = TxfSetAttrSize(a1, a4, (__int64)a2, 1, v15, v61);
        v18 = 0LL;
        if ( v103 )
        {
          local_unwind_0((__int64)v108, (__int64)&loc_140198750);
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, v18, 0);
        v18 = 0LL;
      }
      if ( v15 == *(_QWORD *)(a4 + 32) )
      {
        v98 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, (__int64)v18, (__int64)v18, (__int64)v18);
        v18 = 0LL;
      }
    }
    goto LABEL_30;
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v17 = *(_QWORD *)(a4 + 24);
  v112 = v17;
  v18 = 0LL;
  if ( v107->Tail.Overlay.CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
  {
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v129 = 0LL;
      v130 = 0LL;
      v109 = v15;
      v19 = *(_QWORD *)(a4 + 32);
      v99 = v19;
      v20 = *(_QWORD *)(a4 + 40);
      if ( v20 < v19 )
      {
        if ( v15 > v20 )
        {
          v15 = *(_QWORD *)(a4 + 40);
        }
        v109 = v15;
      }
      v129 = __PAIR128__(v19, v17);
      v130 = v15;
      NtfsWriteFileSizes(a1, a4, &v129, 1, 1, 1);
    }
    v21 = (_FILE_OBJECT *)Object;
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
      if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v10, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
      {
        NtfsUpdateFileDupInfo(a1, v10, v113);
      }
    }
    if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
    }
    goto LABEL_15;
  }
LABEL_26:
  if ( v113 )
  {
    *(_DWORD *)(a1 + 264) = v113[25];
  }
  if ( v15 > *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_161:
      local_unwind_0((__int64)v108, (__int64)&loc_140198717);
      goto LABEL_162;
    }
LABEL_169:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
    goto LABEL_161;
  }
  if ( *(_QWORD **)(a1 + 392) != v18 )
  {
    goto LABEL_187;
  }
LABEL_30:
  v23 = *(_QWORD *)(a4 + 32);
  if ( v23 != v15 || v98 != (_BYTE)v18 )
  {
    v101 = 1;
    if ( v15 >= v23 || (v103 = NtfsPrepareToShrinkFileSize(a1, (__int64)a2, a4, v15), v18 = 0LL, !v103) )
    {
      v24 = *(_QWORD *)(a4 + 32);
      *(_QWORD *)v93 = v18;
      v25 = 0;
      v26 = a4;
      if ( v15 > v24 )
      {
        *(_QWORD *)Priority = v15 - v24;
        *(_QWORD *)BugCheckOnFailure = v24;
        v27 = 2;
LABEL_37:
        NtfsPostUsnChangeWithOverrideOption(
          a1,
          v26,
          v27,
          v25,
          *(__int64 *)BugCheckOnFailure,
          *(__int64 *)Priority,
          *(__int64 *)v93);
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          v28 = a2[5];
          v29 = v28 && *(_QWORD *)(v28 + 8);
          v94 = v29;
          if ( !v29 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (v107->Flags & 2) == 0 )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
            v94 = 1;
            v95 = 1;
          }
        }
        if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
        {
LABEL_46:
          if ( !v11 )
          {
            v10 = v110;
LABEL_64:
            v21 = (_FILE_OBJECT *)Object;
            *((_DWORD *)Object + 20) |= 0x2000u;
            goto LABEL_65;
          }
          v30 = *(_QWORD *)(a4 + 24);
          if ( v15 <= v30 )
          {
            v42 = v110;
            if ( (*(_DWORD *)(v110 + 4) & 4) != 0 )
            {
              v103 = NtfsTagFileForStorageNotification(a1, v107, (__int64 *)a4, 2, v112);
              if ( v103 < 0 )
              {
                v64 = v103;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v103 < 0xFFFFFFED
                  && v103 != -1073741802
                  && v103 != -1073741807
                  && (unsigned int)(v103 + 2147483643) > 1
                  && v103 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v103, 0xF439Cu);
                }
                NtfsRaiseStatusInternal(a1, v64, 0LL, 0LL, 1000348LL);
              }
              v96 = 1;
            }
            if ( *(__int16 *)(a4 + 460) < 0 && v15 < *(_QWORD *)(a4 + 32) )
            {
              v57 = *(unsigned int *)(a4 + 452);
              v58 = v15 + v57 - 1;
              v59 = *(_QWORD *)(a4 + 24);
              if ( v58 < v59 )
              {
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (_CC_FILE_SIZES *)a4,
                  (__int64)(-(int)v57 & (unsigned __int64)v58) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
                  (v59 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1,
                  1,
                  1);
              }
            }
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v15 < *(_QWORD *)(a4 + 32) )
            {
              v65 = *(_QWORD *)(a4 + 192);
              v66 = *(int *)(v65 + 484) & (v15 + *(unsigned int *)(v65 + 480));
              if ( v66 < *(_QWORD *)(a4 + 24) )
              {
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (_CC_FILE_SIZES *)a4,
                  v66 >> *(_BYTE *)(v65 + 488),
                  0x7FFFFFFFFFFFFFFFLL,
                  1,
                  1);
              }
            }
            if ( (*(_DWORD *)(a4 + 200) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
            }
            v37 = *(_DWORD *)(v42 + 4);
            v15 = v99;
            if ( (v37 & 4) != 0 )
            {
              v114 = *(_QWORD *)(a4 + 24);
            }
          }
          else
          {
            if ( *(__int16 *)(a4 + 460) < 0 )
            {
              NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v30, v15 - v30);
              v36 = v110;
            }
            else
            {
              v31 = v15;
              v122 = v15;
              if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
              {
                v32 = *(_DWORD *)(a4 + 452);
                if ( v32 )
                {
                  v31 = -v32 & (unsigned __int64)(v15 + v32 - 1);
                  v122 = v31;
                }
              }
              v33 = *(_QWORD *)(a4 + 192);
              v34 = *(unsigned int *)(v33 + 480);
              v35 = *(_BYTE *)(v33 + 488);
              Priority[0] = 0;
              NtfsAddAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                a4,
                (v34 + v30) >> v35,
                (v34 + v31 - v30) >> v35,
                *(_QWORD *)Priority,
                0LL);
              v36 = v110;
              if ( (*(_DWORD *)(v110 + 4) & 4) != 0 && (v104 & 1) != 0 && v31 < v111 )
              {
                v62 = v15 - v115;
                v118 = v15 - v115;
                if ( v15 - v115 < 0x40000000 )
                {
                  if ( v62 >= 0x20000000 )
                  {
                    v62 = 3 * v62 / 4;
                  }
                }
                else
                {
                  v62 /= 2LL;
                }
                v106 = v62;
                if ( v62 )
                {
                  v63 = v15 + v62;
                  v106 = v63;
                  if ( v63 > v111 )
                  {
                    v63 = v111;
                  }
                  v106 = v63;
                  v102 = 1;
                }
              }
            }
            v37 = *(_DWORD *)(v36 + 4);
            if ( (v37 & 4) != 0 )
            {
              v114 = *(_QWORD *)(a4 + 24) - v112;
            }
          }
          v109 = *(_QWORD *)(a4 + 40);
          v123 = *(_QWORD *)(a4 + 464);
          v38 = v97;
          if ( v15 < v109 )
          {
            v38 = 1;
          }
          v97 = v38;
          if ( (v37 & 4) == 0 )
          {
            v39 = v107;
            goto LABEL_59;
          }
          v67 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v109 = v15;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          {
            v15 = v99;
          }
          v68 = *(_DWORD *)(a4 + 200);
          if ( (v68 & 0x20000) != 0 )
          {
            v69 = *(_QWORD *)(a4 + 464);
            if ( v69 < v15 )
            {
              v70 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
              goto LABEL_234;
            }
            if ( *(_QWORD *)(a4 + 40) > v15 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v71 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v71 < v69 )
                {
                  if ( (v68 & 0x200) != 0 )
                  {
                    v15 = v99;
                  }
                  *(_QWORD *)(a4 + 464) = v71;
                }
                goto LABEL_237;
              }
              if ( (v68 & 0x200) == 0 )
              {
                goto LABEL_236;
              }
              v70 = v69 == v15;
LABEL_234:
              if ( !v70 )
              {
                v15 = v99;
              }
LABEL_236:
              *(_QWORD *)(a4 + 464) = v15;
            }
          }
LABEL_237:
          *(_QWORD *)(a4 + 40) = v15;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v67, 0LL);
          v72 = *(_QWORD *)(a4 + 192);
          Priority[0] = 3;
          *(_QWORD *)BugCheckOnFailure = *(_QWORD *)(v72 + 7776);
          v39 = v107;
          NtfsPrepareForCriticalIo(a1, v107, a4, 0LL, *(__int64 *)BugCheckOnFailure, 3);
LABEL_59:
          if ( v15 >= v109 )
          {
LABEL_60:
            if ( *(_BYTE *)(a4 + 460) && v15 < *(_QWORD *)(a4 + 464) )
            {
              *(_QWORD *)(a4 + 464) = v15;
            }
            v40 = *(_DWORD *)(a4 + 200);
            if ( (v40 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v15 )
            {
              goto LABEL_62;
            }
            v76 = *(_QWORD *)(a4 + 464);
            if ( v15 < v76 )
            {
              v76 = v15;
            }
            if ( v76 <= *(_QWORD *)(a4 + 40) )
            {
              goto LABEL_62;
            }
            if ( (v40 & 0x200) != 0 )
            {
              v15 = v99;
            }
            v77 = *(_DWORD *)(a4 + 200);
            if ( (v77 & 0x20000) != 0 )
            {
              v78 = *(_QWORD *)(a4 + 464);
              if ( v78 < v76 )
              {
                v79 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
                goto LABEL_270;
              }
              if ( *(_QWORD *)(a4 + 40) > v76 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v76 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v80 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v80 < v78 )
                  {
                    if ( (v77 & 0x200) != 0 )
                    {
                      v15 = v99;
                    }
                    *(_QWORD *)(a4 + 464) = v80;
                  }
                  goto LABEL_273;
                }
                if ( (v77 & 0x200) == 0 )
                {
                  goto LABEL_272;
                }
                v79 = v78 == v76;
LABEL_270:
                if ( !v79 )
                {
                  v15 = v99;
                }
LABEL_272:
                *(_QWORD *)(a4 + 464) = v76;
              }
            }
LABEL_273:
            *(_QWORD *)(a4 + 40) = v76;
LABEL_62:
            *(_QWORD *)(a4 + 32) = v15;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              if ( v94 )
              {
                if ( v97 )
                {
                  v81 = v123;
                  if ( v123 > v15 )
                  {
                    FileOffset.QuadPart = 0LL;
                    v82 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v15
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                    v83 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v123 < v82 )
                    {
                      v82 = v123;
                    }
                    v117 = 0LL;
                    if ( v83 < v82 )
                    {
                      *(_QWORD *)(a4 + 464) = v82;
                      FileOffset.QuadPart = v83;
                      v84 = v82 - v83;
                      v85 = NtfsBuildZeroMdl(v81, v84);
                      v86 = v85;
                      v117 = v85;
                      if ( !v85 )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF446Au);
                        }
                        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1000554LL);
                      }
                      if ( v85->ByteCount < v84 )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF4476u);
                        }
                        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1000566LL);
                      }
                      if ( (v85->MdlFlags & 5) != 0 )
                      {
                        MappedSystemVa = v85->MappedSystemVa;
                      }
                      else
                      {
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v85, 0, MmCached, 0LL, 0, 0x40000010u);
                      }
                      v124 = MappedSystemVa;
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF447Du);
                        }
                        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1000573LL);
                      }
                      if ( !CcCopyWriteEx(
                              (PFILE_OBJECT)Object,
                              &FileOffset,
                              v84,
                              1u,
                              MappedSystemVa,
                              v39->Tail.Overlay.Thread) )
                      {
                        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1000585LL);
                      }
                      if ( (v86->MdlFlags & 5) == 1 )
                      {
                        MmUnmapLockedPages(v86->MappedSystemVa, v86);
                      }
                      IoFreeMdl(v86);
                    }
                  }
                }
              }
            }
            v10 = v110;
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v110 + 4) & 4) != 0, 1, 1);
            goto LABEL_64;
          }
          v109 = v15;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          {
            v15 = v99;
          }
          v56 = *(_DWORD *)(a4 + 200);
          if ( (v56 & 0x20000) == 0 )
          {
LABEL_166:
            *(_QWORD *)(a4 + 40) = v15;
            goto LABEL_60;
          }
          v73 = *(_QWORD *)(a4 + 464);
          if ( v73 >= v15 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v15 )
            {
              goto LABEL_166;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v75 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v75 < v73 )
              {
                if ( (v56 & 0x200) != 0 )
                {
                  v15 = v99;
                }
                *(_QWORD *)(a4 + 464) = v75;
              }
              goto LABEL_166;
            }
            if ( (v56 & 0x200) == 0 )
            {
LABEL_251:
              *(_QWORD *)(a4 + 464) = v15;
              goto LABEL_166;
            }
            v74 = v73 == v15;
          }
          else
          {
            v74 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          }
          if ( !v74 )
          {
            v15 = v99;
          }
          goto LABEL_251;
        }
        memset(v128, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a4 + 184),
                (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
                *(unsigned int *)(a4 + 256),
                (PCUNICODE_STRING)(a4 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v128)
          && (*(_DWORD *)(a4 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA9000F42B8LL,
            v43,
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F42B8LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF42B8u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            1000120LL);
        }
        if ( (__int64)(((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v128[1] + 24) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
        {
          NtfsConvertToNonresident(a1, v10, v128[0], 1, v128);
LABEL_154:
          if ( v128[2] )
          {
            CcUnpinData((PVOID)v128[2]);
            v128[2] = 0LL;
          }
          if ( v128[5] )
          {
            CcUnpinData((PVOID)v128[5]);
            v128[5] = 0LL;
          }
          if ( v128[9] )
          {
            CcUnpinData((PVOID)v128[9]);
            v128[9] = 0LL;
          }
          goto LABEL_46;
        }
        if ( (unsigned int)v15 > *(_DWORD *)(a4 + 32) )
        {
          v44 = *(_DWORD *)(a4 + 40);
        }
        else
        {
          v44 = v15;
        }
        BugCheckOnFailure[0] = v15 - v44;
        NtfsChangeAttributeValue(a1, v10, v44, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, v94 == 0, 0, v128);
        v45 = *(_DWORD *)(a4 + 200);
        if ( (v45 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v15 )
        {
          v46 = *(_QWORD *)(a4 + 464);
          if ( v15 < v46 )
          {
            v46 = v15;
          }
          if ( v46 > *(_QWORD *)(a4 + 40) )
          {
            if ( (v45 & 0x200) != 0 )
            {
              v15 = v99;
            }
            v51 = *(_DWORD *)(a4 + 200);
            if ( (v51 & 0x20000) != 0 )
            {
              v52 = *(_QWORD *)(a4 + 464);
              if ( v52 >= v46 )
              {
                if ( *(_QWORD *)(a4 + 40) > v46 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
                  {
                    if ( v46 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v51 & 0x200) != 0 && v52 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v15 = v99;
                      }
                      *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v53 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v53 < v52 )
                      {
                        if ( (v51 & 0x200) != 0 )
                        {
                          v15 = v99;
                        }
                        *(_QWORD *)(a4 + 464) = v53;
                      }
                    }
                  }
                  else
                  {
                    if ( (v51 & 0x200) != 0 && v52 != v46 )
                    {
                      v15 = v99;
                    }
                    *(_QWORD *)(a4 + 464) = v46;
                  }
                }
              }
              else
              {
                if ( (v51 & 0x200) != 0 )
                {
                  v15 = v99;
                }
                *(_QWORD *)(a4 + 464) = v46;
              }
            }
            *(_QWORD *)(a4 + 40) = v46;
          }
        }
        *(_QWORD *)(a4 + 32) = v15;
        v47 = *(_DWORD *)(a4 + 200);
        if ( (v47 & 8) == 0 )
        {
LABEL_106:
          v11 = 0;
          v100 = 0;
          goto LABEL_154;
        }
        v48 = ((_DWORD)v15 + 7) & 0xFFFFFFF8;
        LOWORD(v49) = *(_DWORD *)(a4 + 200);
        if ( (v47 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v48 && *(_QWORD *)(a4 + 464) > v48 )
        {
          if ( (v47 & 0x200) != 0 )
          {
            v49 = *(_DWORD *)(a4 + 200);
            v15 = v99;
          }
          *(_QWORD *)(a4 + 464) = v48;
        }
        *(_QWORD *)(a4 + 24) = v48;
        if ( (v49 & 0x200) != 0 )
        {
          v15 = v99;
        }
        v50 = *(_DWORD *)(a4 + 200);
        if ( (v50 & 0x20000) == 0 )
        {
LABEL_105:
          *(_QWORD *)(a4 + 40) = v15;
          *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
          goto LABEL_106;
        }
        v54 = *(_QWORD *)(a4 + 464);
        if ( v54 >= v15 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v15 )
          {
            goto LABEL_105;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v54 )
            {
              if ( (v50 & 0x200) != 0 )
              {
                v15 = v99;
              }
              *(_QWORD *)(a4 + 464) = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_105;
          }
          if ( (v50 & 0x200) == 0 )
          {
LABEL_153:
            *(_QWORD *)(a4 + 464) = v15;
            goto LABEL_105;
          }
          v55 = v54 == v15;
        }
        else
        {
          v55 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v55 )
        {
          v15 = v99;
        }
        goto LABEL_153;
      }
LABEL_162:
      *(_QWORD *)Priority = v24 - v15;
      *(_QWORD *)BugCheckOnFailure = v15;
      v27 = 4;
      goto LABEL_37;
    }
    local_unwind_0((__int64)v108, (__int64)&loc_14019871E);
    goto LABEL_169;
  }
  v21 = (_FILE_OBJECT *)Object;
LABEL_65:
  v41 = v113;
  NtfsUpdateFileTimestampsForModification((__int64)v21, v10, (__int64)v113);
  NtfsUpdateScbFromFileObject((__int64)v21, a4, a6);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
  {
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v10, 0LL);
  }
  if ( (v101 || v98) && (*(_DWORD *)(a4 + 200) & 4) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    v103 = NtfsTagFileForStorageNotification(a1, v107, (__int64 *)a4, 1, v114);
    if ( v103 < 0 )
    {
      v88 = v103;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v103 < 0xFFFFFFED
        && v103 != -1073741802
        && v103 != -1073741807
        && (unsigned int)(v103 + 2147483643) > 1
        && v103 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v103, 0xF44E9u);
      }
      NtfsRaiseStatusInternal(a1, v88, 0LL, 0LL, 1000681LL);
    }
    v96 = 0;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v94 )
  {
    NtfsSetBothCacheSizes(a1, v21, (_CC_FILE_SIZES *)(a4 + 24), a4);
  }
  if ( a6 )
  {
    NtfsUpdateFileDupInfo(a1, v10, v41);
  }
  if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
  {
    NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
    v95 = 0;
  }
LABEL_15:
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 192),
      (__int64)SecurityContext,
      *(__int64 *)&SharedUserData.SystemTime.LowPart,
      v118,
      v106,
      v126,
      v125,
      *(_QWORD *)(a4 + 32),
      v115,
      v111,
      v104,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  }
  if ( v102 )
  {
    PoolWithTag = 0LL;
    if ( v106 > v99 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'FFtN');
    }
    if ( PoolWithTag )
    {
      ObfReferenceObject(v21);
      *PoolWithTag = v21;
      PoolWithTag[1] = v106;
      NtfsPostSpecial(
        0LL,
        *(_QWORD *)(a4 + 192),
        (__int64 (__fastcall *)(int))&NtfsPagingFileExtendWorker,
        PoolWithTag,
        27);
    }
  }
  if ( v96 )
  {
    NtfsTagFileForStorageNotification(a1, v107, (__int64 *)a4, 1, v112);
  }
  if ( !v95 || (*(_DWORD *)(a4 + 200) & 0x400) != 0 )
  {
    return 0LL;
  }
  NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  return 0LL;
}
