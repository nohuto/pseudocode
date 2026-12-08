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
        _FILE_OBJECT *a2,
        _IRP *a3,
        unsigned __int64 a4,
        unsigned int *a5,
        char a6,
        __int64 a7)
{
  __int64 v11; // r13
  char v12; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v14; // r14
  _IRP *MasterIrp; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  _FILE_OBJECT *v22; // r14
  _QWORD *PoolWithTag; // rdi
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // r9
  unsigned __int64 v27; // rdx
  int v28; // r8d
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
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
  _IRP *v40; // r12
  int v41; // eax
  unsigned int *v42; // r12
  __int64 v43; // r12
  __int64 v44; // r9
  unsigned int v45; // r8d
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
  unsigned int v65; // ebx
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
  _MDL *v86; // rax
  _MDL *v87; // rdi
  PVOID MappedSystemVa; // rcx
  unsigned int v89; // ebx
  __int64 v91; // [rsp+48h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+68h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+70h] [rbp-1E0h]
  char v94[8]; // [rsp+78h] [rbp-1D8h]
  char v95; // [rsp+A8h] [rbp-1A8h]
  char v96; // [rsp+A9h] [rbp-1A7h]
  char v97; // [rsp+AAh] [rbp-1A6h]
  char v98; // [rsp+ABh] [rbp-1A5h]
  char v99; // [rsp+ACh] [rbp-1A4h]
  __int64 v100; // [rsp+B0h] [rbp-1A0h]
  char v101; // [rsp+B8h] [rbp-198h]
  char v102; // [rsp+B9h] [rbp-197h]
  char v103; // [rsp+BAh] [rbp-196h]
  signed int v104; // [rsp+BCh] [rbp-194h]
  LONG IrpCount; // [rsp+C0h] [rbp-190h]
  PVOID Object; // [rsp+C8h] [rbp-188h]
  __int64 v107; // [rsp+D0h] [rbp-180h]
  _IRP *v108; // [rsp+D8h] [rbp-178h]
  __int64 *v109; // [rsp+E0h] [rbp-170h]
  __int64 v110; // [rsp+E8h] [rbp-168h]
  __int64 v111; // [rsp+F0h] [rbp-160h]
  __int64 v112; // [rsp+F8h] [rbp-158h]
  unsigned __int64 v113; // [rsp+100h] [rbp-150h]
  unsigned int *v114; // [rsp+108h] [rbp-148h]
  unsigned __int64 v115; // [rsp+110h] [rbp-140h]
  PMDL MdlAddress; // [rsp+118h] [rbp-138h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-130h] BYREF
  _MDL *v118; // [rsp+128h] [rbp-128h]
  __int64 v119; // [rsp+130h] [rbp-120h]
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+138h] [rbp-118h]
  unsigned __int64 v121; // [rsp+140h] [rbp-110h]
  __int64 v122; // [rsp+148h] [rbp-108h]
  __int64 v123; // [rsp+150h] [rbp-100h]
  __int64 v124; // [rsp+158h] [rbp-F8h]
  PVOID v125; // [rsp+160h] [rbp-F0h]
  __int64 v126; // [rsp+168h] [rbp-E8h]
  __int64 v127; // [rsp+170h] [rbp-E0h]
  _IRP *v128; // [rsp+178h] [rbp-D8h]
  __int64 v129[13]; // [rsp+188h] [rbp-C8h] BYREF
  unsigned __int128 v130; // [rsp+1F0h] [rbp-60h] BYREF
  __int64 v131; // [rsp+200h] [rbp-50h]

  v109 = &v91;
  v108 = a3;
  Object = a2;
  v122 = a1;
  v128 = a3;
  v121 = a4;
  v114 = a5;
  v11 = *(_QWORD *)(a4 + 184);
  v111 = v11;
  v12 = 1;
  v101 = 1;
  v102 = 0;
  v95 = 0;
  v99 = 0;
  v98 = 0;
  MdlAddress = 0LL;
  v112 = 0LL;
  IrpCount = 0;
  v97 = 0;
  v115 = 0LL;
  v113 = 0LL;
  v96 = 0;
  v103 = 0;
  v107 = 0LL;
  v119 = 0LL;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation[-1].Parameters.Create.SecurityContext;
  if ( SecurityContext == (PIO_SECURITY_CONTEXT)-1LL )
  {
    SecurityContext = *(PIO_SECURITY_CONTEXT *)&SharedUserData.SystemTime.LowPart;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v12 = v101;
  }
  v14 = a3->Tail.Overlay.CurrentStackLocation;
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v129[12] = (__int64)MasterIrp;
  v16 = *(_QWORD *)&MasterIrp->Type;
  v100 = v16;
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    }
    local_unwind_0((__int64)v109, (__int64)&loc_140198665);
LABEL_185:
    MdlAddress = MasterIrp->MdlAddress;
    v112 = *(_QWORD *)&MasterIrp->Flags;
    IrpCount = MasterIrp->AssociatedIrp.IrpCount;
    goto LABEL_23;
  }
  v17 = *(_QWORD *)(a4 + 32);
  v127 = v17;
  v126 = v16;
  if ( (*(_DWORD *)(v11 + 4) & 4) == 0 )
  {
    goto LABEL_7;
  }
  if ( v14->Parameters.Read.Length >= 0x20 )
  {
    goto LABEL_185;
  }
LABEL_23:
  if ( (IrpCount & 2) != 0 && v16 < v17 )
  {
    local_unwind_0((__int64)v109, (__int64)&loc_140198611);
    goto LABEL_26;
  }
LABEL_7:
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v109, (__int64)&loc_14019866C);
LABEL_187:
    v61 = *(_QWORD *)(a4 + 32);
    if ( v16 != v61 && *(_DWORD *)(a4 + 256) == 128 )
    {
      v62 = (int)v19;
      if ( v16 < v61 )
      {
        v62 = 1;
      }
      if ( v16 )
      {
        v104 = TxfSetAttrSize(a1, a4, (__int64)a2, 1, v16, v62);
        v19 = 0LL;
        if ( v104 )
        {
          local_unwind_0((__int64)v109, (__int64)&loc_140198670);
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, v19, 0);
        v19 = 0LL;
      }
      if ( v16 == *(_QWORD *)(a4 + 32) )
      {
        v99 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, (__int64)v19, (__int64)v19, (__int64)v19);
        v19 = 0LL;
      }
    }
    goto LABEL_30;
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v18 = *(_QWORD *)(a4 + 24);
  v113 = v18;
  v19 = 0LL;
  if ( v108->Tail.Overlay.CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
  {
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v130 = 0LL;
      v131 = 0LL;
      v110 = v16;
      v20 = *(_QWORD *)(a4 + 32);
      v100 = v20;
      v21 = *(_QWORD *)(a4 + 40);
      if ( v21 < v20 )
      {
        if ( v16 > v21 )
        {
          v16 = *(_QWORD *)(a4 + 40);
        }
        v110 = v16;
      }
      v130 = __PAIR128__(v20, v18);
      v131 = v16;
      NtfsWriteFileSizes(a1, a4, &v130, 1, 1, 1);
    }
    v22 = (_FILE_OBJECT *)Object;
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject((PFILE_OBJECT)Object, a4, 1);
      if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
      {
        NtfsUpdateFileDupInfo(a1, v11, v114);
      }
    }
    if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
    }
    goto LABEL_15;
  }
LABEL_26:
  if ( v114 )
  {
    *(_DWORD *)(a1 + 264) = v114[25];
  }
  if ( v16 > *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_161:
      local_unwind_0((__int64)v109, (__int64)&loc_140198637);
      goto LABEL_162;
    }
LABEL_169:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
    goto LABEL_161;
  }
  if ( *(_QWORD **)(a1 + 392) != v19 )
  {
    goto LABEL_187;
  }
LABEL_30:
  v24 = *(_QWORD *)(a4 + 32);
  if ( v24 != v16 || v99 != (_BYTE)v19 )
  {
    v102 = 1;
    if ( v16 >= v24 || (v104 = NtfsPrepareToShrinkFileSize(a1, a2, a4, v16), v19 = 0LL, !v104) )
    {
      v25 = *(_QWORD *)(a4 + 32);
      *(_QWORD *)v94 = v19;
      v26 = 0;
      v27 = a4;
      if ( v16 > v25 )
      {
        *(_QWORD *)Priority = v16 - v25;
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
          *(__int64 *)v94);
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          SectionObjectPointer = a2->SectionObjectPointer;
          v30 = SectionObjectPointer && SectionObjectPointer->SharedCacheMap;
          v95 = v30;
          if ( !v30 && (*(_DWORD *)(v11 + 4) & 4) == 0 && (v108->Flags & 2) == 0 )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
            v95 = 1;
            v96 = 1;
          }
        }
        if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
        {
LABEL_46:
          if ( !v12 )
          {
            v11 = v111;
LABEL_64:
            v22 = (_FILE_OBJECT *)Object;
            *((_DWORD *)Object + 20) |= 0x2000u;
            goto LABEL_65;
          }
          v31 = *(_QWORD *)(a4 + 24);
          if ( v16 <= v31 )
          {
            v43 = v111;
            if ( (*(_DWORD *)(v111 + 4) & 4) != 0 )
            {
              v104 = NtfsTagFileForStorageNotification(a1, v108, (__int64 *)a4, 2, v113);
              if ( v104 < 0 )
              {
                v65 = v104;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v104 < 0xFFFFFFED
                  && v104 != -1073741802
                  && v104 != -1073741807
                  && (unsigned int)(v104 + 2147483643) > 1
                  && v104 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v104, 0xF439Cu);
                }
                NtfsRaiseStatusInternal(a1, v65, 0LL, 0LL, 1000348LL);
              }
              v97 = 1;
            }
            if ( *(__int16 *)(a4 + 460) < 0 && v16 < *(_QWORD *)(a4 + 32) )
            {
              v58 = *(unsigned int *)(a4 + 452);
              v59 = v16 + v58 - 1;
              v60 = *(_QWORD *)(a4 + 24);
              if ( v59 < v60 )
              {
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (_CC_FILE_SIZES *)a4,
                  (__int64)(-(int)v58 & (unsigned __int64)v59) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
                  (v60 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1,
                  1,
                  1);
              }
            }
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v16 < *(_QWORD *)(a4 + 32) )
            {
              v66 = *(_QWORD *)(a4 + 192);
              v67 = *(int *)(v66 + 484) & (v16 + *(unsigned int *)(v66 + 480));
              if ( v67 < *(_QWORD *)(a4 + 24) )
              {
                NtfsDeleteAllocation(
                  a1,
                  (_FILE_OBJECT *)Object,
                  (_CC_FILE_SIZES *)a4,
                  v67 >> *(_BYTE *)(v66 + 488),
                  0x7FFFFFFFFFFFFFFFLL,
                  1,
                  1);
              }
            }
            if ( (*(_DWORD *)(a4 + 200) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
            }
            v38 = *(_DWORD *)(v43 + 4);
            v16 = v100;
            if ( (v38 & 4) != 0 )
            {
              v115 = *(_QWORD *)(a4 + 24);
            }
          }
          else
          {
            if ( *(__int16 *)(a4 + 460) < 0 )
            {
              NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v31, v16 - v31);
              v37 = v111;
            }
            else
            {
              v32 = v16;
              v123 = v16;
              if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
              {
                v33 = *(_DWORD *)(a4 + 452);
                if ( v33 )
                {
                  v32 = -v33 & (unsigned __int64)(v16 + v33 - 1);
                  v123 = v32;
                }
              }
              v34 = *(_QWORD *)(a4 + 192);
              v35 = *(unsigned int *)(v34 + 480);
              v36 = *(_BYTE *)(v34 + 488);
              Priority[0] = 0;
              NtfsAddAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                a4,
                (v35 + v31) >> v36,
                (v35 + v32 - v31) >> v36,
                *(_QWORD *)Priority,
                0LL);
              v37 = v111;
              if ( (*(_DWORD *)(v111 + 4) & 4) != 0 && (IrpCount & 1) != 0 && v32 < v112 )
              {
                v63 = v16 - (_QWORD)MdlAddress;
                v119 = v16 - (_QWORD)MdlAddress;
                if ( v16 - (__int64)MdlAddress < 0x40000000 )
                {
                  if ( v63 >= 0x20000000 )
                  {
                    v63 = 3 * v63 / 4;
                  }
                }
                else
                {
                  v63 /= 2LL;
                }
                v107 = v63;
                if ( v63 )
                {
                  v64 = v16 + v63;
                  v107 = v64;
                  if ( v64 > v112 )
                  {
                    v64 = v112;
                  }
                  v107 = v64;
                  v103 = 1;
                }
              }
            }
            v38 = *(_DWORD *)(v37 + 4);
            if ( (v38 & 4) != 0 )
            {
              v115 = *(_QWORD *)(a4 + 24) - v113;
            }
          }
          v110 = *(_QWORD *)(a4 + 40);
          v124 = *(_QWORD *)(a4 + 464);
          v39 = v98;
          if ( v16 < v110 )
          {
            v39 = 1;
          }
          v98 = v39;
          if ( (v38 & 4) == 0 )
          {
            v40 = v108;
            goto LABEL_59;
          }
          v68 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v110 = v16;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          {
            v16 = v100;
          }
          v69 = *(_DWORD *)(a4 + 200);
          if ( (v69 & 0x20000) != 0 )
          {
            v70 = *(_QWORD *)(a4 + 464);
            if ( v70 < v16 )
            {
              v71 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
              goto LABEL_234;
            }
            if ( *(_QWORD *)(a4 + 40) > v16 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v72 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v72 < v70 )
                {
                  if ( (v69 & 0x200) != 0 )
                  {
                    v16 = v100;
                  }
                  *(_QWORD *)(a4 + 464) = v72;
                }
                goto LABEL_237;
              }
              if ( (v69 & 0x200) == 0 )
              {
                goto LABEL_236;
              }
              v71 = v70 == v16;
LABEL_234:
              if ( !v71 )
              {
                v16 = v100;
              }
LABEL_236:
              *(_QWORD *)(a4 + 464) = v16;
            }
          }
LABEL_237:
          *(_QWORD *)(a4 + 40) = v16;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v68, 0LL);
          v73 = *(_QWORD *)(a4 + 192);
          Priority[0] = 3;
          *(_QWORD *)BugCheckOnFailure = *(_QWORD *)(v73 + 7776);
          v40 = v108;
          NtfsPrepareForCriticalIo(a1, v108, a4, 0LL, *(__int64 *)BugCheckOnFailure, 3);
LABEL_59:
          if ( v16 >= v110 )
          {
LABEL_60:
            if ( *(_BYTE *)(a4 + 460) && v16 < *(_QWORD *)(a4 + 464) )
            {
              *(_QWORD *)(a4 + 464) = v16;
            }
            v41 = *(_DWORD *)(a4 + 200);
            if ( (v41 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v16 )
            {
              goto LABEL_62;
            }
            v77 = *(_QWORD *)(a4 + 464);
            if ( v16 < v77 )
            {
              v77 = v16;
            }
            if ( v77 <= *(_QWORD *)(a4 + 40) )
            {
              goto LABEL_62;
            }
            if ( (v41 & 0x200) != 0 )
            {
              v16 = v100;
            }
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
                    {
                      v16 = v100;
                    }
                    *(_QWORD *)(a4 + 464) = v81;
                  }
                  goto LABEL_273;
                }
                if ( (v78 & 0x200) == 0 )
                {
                  goto LABEL_272;
                }
                v80 = v79 == v77;
LABEL_270:
                if ( !v80 )
                {
                  v16 = v100;
                }
LABEL_272:
                *(_QWORD *)(a4 + 464) = v77;
              }
            }
LABEL_273:
            *(_QWORD *)(a4 + 40) = v77;
LABEL_62:
            *(_QWORD *)(a4 + 32) = v16;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              if ( v95 )
              {
                if ( v98 )
                {
                  v82 = v124;
                  if ( v124 > v16 )
                  {
                    FileOffset.QuadPart = 0LL;
                    v83 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v16
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                    v84 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v124 < v83 )
                    {
                      v83 = v124;
                    }
                    v118 = 0LL;
                    if ( v84 < v83 )
                    {
                      *(_QWORD *)(a4 + 464) = v83;
                      FileOffset.QuadPart = v84;
                      v85 = v83 - v84;
                      v86 = NtfsBuildZeroMdl(v82, v85);
                      v87 = v86;
                      v118 = v86;
                      if ( !v86 )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF446Au);
                        }
                        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1000554LL);
                      }
                      if ( v86->ByteCount < v85 )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF4476u);
                        }
                        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1000566LL);
                      }
                      if ( (v86->MdlFlags & 5) != 0 )
                      {
                        MappedSystemVa = v86->MappedSystemVa;
                      }
                      else
                      {
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v86, 0, MmCached, 0LL, 0, 0x40000010u);
                      }
                      v125 = MappedSystemVa;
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
                              v85,
                              1u,
                              MappedSystemVa,
                              v40->Tail.Overlay.Thread) )
                      {
                        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1000585LL);
                      }
                      if ( (v87->MdlFlags & 5) == 1 )
                      {
                        MmUnmapLockedPages(v87->MappedSystemVa, v87);
                      }
                      IoFreeMdl(v87);
                    }
                  }
                }
              }
            }
            v11 = v111;
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v111 + 4) & 4) != 0, 1, 1);
            goto LABEL_64;
          }
          v110 = v16;
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          {
            v16 = v100;
          }
          v57 = *(_DWORD *)(a4 + 200);
          if ( (v57 & 0x20000) == 0 )
          {
LABEL_166:
            *(_QWORD *)(a4 + 40) = v16;
            goto LABEL_60;
          }
          v74 = *(_QWORD *)(a4 + 464);
          if ( v74 >= v16 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v16 )
            {
              goto LABEL_166;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v76 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v76 < v74 )
              {
                if ( (v57 & 0x200) != 0 )
                {
                  v16 = v100;
                }
                *(_QWORD *)(a4 + 464) = v76;
              }
              goto LABEL_166;
            }
            if ( (v57 & 0x200) == 0 )
            {
LABEL_251:
              *(_QWORD *)(a4 + 464) = v16;
              goto LABEL_166;
            }
            v75 = v74 == v16;
          }
          else
          {
            v75 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          }
          if ( !v75 )
          {
            v16 = v100;
          }
          goto LABEL_251;
        }
        memset(v129, 0, 0x58uLL);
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
                (__int64)v129)
          && (*(_DWORD *)(a4 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA9000F42B8LL,
            v44,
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
        if ( (__int64)(((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v129[1] + 24) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
        {
          NtfsConvertToNonresident(a1, v11, v129[0], 1, v129);
LABEL_154:
          if ( v129[2] )
          {
            CcUnpinData((PVOID)v129[2]);
            v129[2] = 0LL;
          }
          if ( v129[5] )
          {
            CcUnpinData((PVOID)v129[5]);
            v129[5] = 0LL;
          }
          if ( v129[9] )
          {
            CcUnpinData((PVOID)v129[9]);
            v129[9] = 0LL;
          }
          goto LABEL_46;
        }
        if ( (unsigned int)v16 > *(_DWORD *)(a4 + 32) )
        {
          v45 = *(_DWORD *)(a4 + 40);
        }
        else
        {
          v45 = v16;
        }
        BugCheckOnFailure[0] = v16 - v45;
        NtfsChangeAttributeValue(a1, v11, v45, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, v95 == 0, 0, v129);
        v46 = *(_DWORD *)(a4 + 200);
        if ( (v46 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v16 )
        {
          v47 = *(_QWORD *)(a4 + 464);
          if ( v16 < v47 )
          {
            v47 = v16;
          }
          if ( v47 > *(_QWORD *)(a4 + 40) )
          {
            if ( (v46 & 0x200) != 0 )
            {
              v16 = v100;
            }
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
                      {
                        v16 = v100;
                      }
                      *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v54 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v54 < v53 )
                      {
                        if ( (v52 & 0x200) != 0 )
                        {
                          v16 = v100;
                        }
                        *(_QWORD *)(a4 + 464) = v54;
                      }
                    }
                  }
                  else
                  {
                    if ( (v52 & 0x200) != 0 && v53 != v47 )
                    {
                      v16 = v100;
                    }
                    *(_QWORD *)(a4 + 464) = v47;
                  }
                }
              }
              else
              {
                if ( (v52 & 0x200) != 0 )
                {
                  v16 = v100;
                }
                *(_QWORD *)(a4 + 464) = v47;
              }
            }
            *(_QWORD *)(a4 + 40) = v47;
          }
        }
        *(_QWORD *)(a4 + 32) = v16;
        v48 = *(_DWORD *)(a4 + 200);
        if ( (v48 & 8) == 0 )
        {
LABEL_106:
          v12 = 0;
          v101 = 0;
          goto LABEL_154;
        }
        v49 = ((_DWORD)v16 + 7) & 0xFFFFFFF8;
        LOWORD(v50) = *(_DWORD *)(a4 + 200);
        if ( (v48 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v49 && *(_QWORD *)(a4 + 464) > v49 )
        {
          if ( (v48 & 0x200) != 0 )
          {
            v50 = *(_DWORD *)(a4 + 200);
            v16 = v100;
          }
          *(_QWORD *)(a4 + 464) = v49;
        }
        *(_QWORD *)(a4 + 24) = v49;
        if ( (v50 & 0x200) != 0 )
        {
          v16 = v100;
        }
        v51 = *(_DWORD *)(a4 + 200);
        if ( (v51 & 0x20000) == 0 )
        {
LABEL_105:
          *(_QWORD *)(a4 + 40) = v16;
          *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
          goto LABEL_106;
        }
        v55 = *(_QWORD *)(a4 + 464);
        if ( v55 >= v16 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v16 )
          {
            goto LABEL_105;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v16 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v55 )
            {
              if ( (v51 & 0x200) != 0 )
              {
                v16 = v100;
              }
              *(_QWORD *)(a4 + 464) = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_105;
          }
          if ( (v51 & 0x200) == 0 )
          {
LABEL_153:
            *(_QWORD *)(a4 + 464) = v16;
            goto LABEL_105;
          }
          v56 = v55 == v16;
        }
        else
        {
          v56 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v56 )
        {
          v16 = v100;
        }
        goto LABEL_153;
      }
LABEL_162:
      *(_QWORD *)Priority = v25 - v16;
      *(_QWORD *)BugCheckOnFailure = v16;
      v28 = 4;
      goto LABEL_37;
    }
    local_unwind_0((__int64)v109, (__int64)&loc_14019863E);
    goto LABEL_169;
  }
  v22 = (_FILE_OBJECT *)Object;
LABEL_65:
  v42 = v114;
  NtfsUpdateFileTimestampsForModification(v22, v11, (__int64)v114);
  NtfsUpdateScbFromFileObject(v22, a4, a6);
  if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
  {
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
  }
  if ( (v102 || v99) && (*(_DWORD *)(a4 + 200) & 4) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
  {
    v104 = NtfsTagFileForStorageNotification(a1, v108, (__int64 *)a4, 1, v115);
    if ( v104 < 0 )
    {
      v89 = v104;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v104 < 0xFFFFFFED
        && v104 != -1073741802
        && v104 != -1073741807
        && (unsigned int)(v104 + 2147483643) > 1
        && v104 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v104, 0xF44E9u);
      }
      NtfsRaiseStatusInternal(a1, v89, 0LL, 0LL, 1000681LL);
    }
    v97 = 0;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v95 )
  {
    NtfsSetBothCacheSizes(a1, v22, (_CC_FILE_SIZES *)(a4 + 24), a4);
  }
  if ( a6 )
  {
    NtfsUpdateFileDupInfo(a1, v11, v42);
  }
  if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
  {
    NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
    v96 = 0;
  }
LABEL_15:
  if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
  {
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 192),
      (__int64)SecurityContext,
      *(__int64 *)&SharedUserData.SystemTime.LowPart,
      v119,
      v107,
      v127,
      v126,
      *(_QWORD *)(a4 + 32),
      (__int64)MdlAddress,
      v112,
      IrpCount,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  }
  if ( v103 )
  {
    PoolWithTag = 0LL;
    if ( v107 > v100 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'FFtN');
    }
    if ( PoolWithTag )
    {
      ObfReferenceObject(v22);
      *PoolWithTag = v22;
      PoolWithTag[1] = v107;
      NtfsPostSpecial(
        0LL,
        *(_QWORD *)(a4 + 192),
        (__int64 (__fastcall *)(int))NtfsPagingFileExtendWorker,
        PoolWithTag,
        27);
    }
  }
  if ( v97 )
  {
    NtfsTagFileForStorageNotification(a1, v108, (__int64 *)a4, 1, v113);
  }
  if ( !v96 || (*(_DWORD *)(a4 + 200) & 0x400) != 0 )
  {
    return 0LL;
  }
  NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  return 0LL;
}
