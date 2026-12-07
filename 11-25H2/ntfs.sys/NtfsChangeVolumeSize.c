/*
 * XREFs of NtfsChangeVolumeSize
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline
 *     LfsFlushToLsn
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddSparseAllocation
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDiskGeometry
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsModifyBitsInBitmap
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveCachedRun
 *     NtfsRepairGetVolumeId
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetCcFileSizes
 *     NtfsSetTPMap
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryVolumeSizeChange
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateTieringInfo
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, PIRP Irp, char a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  _IRP *MasterIrp; // r12
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v9; // rcx
  LPCGUID ActivityIdThread; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int Options; // eax
  unsigned int v13; // r8d
  __int64 v14; // rsi
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  int IsClearOrSet; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _CC_FILE_SIZES *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 QuadPart; // r9
  ULONG LowPart; // eax
  LARGE_INTEGER FileSize; // rcx
  ULONG v28; // edx
  signed __int64 v29; // r8
  signed __int64 v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r15
  __int64 v34; // r12
  __int64 v35; // rax
  signed __int64 v36; // r15
  char v37; // cl
  __int64 v38; // r12
  __int64 v39; // r13
  __int64 v40; // r12
  __int64 v41; // r13
  __int64 v42; // r9
  int *v43; // rdx
  int v44; // edx
  signed __int64 *v45; // rcx
  signed __int64 v46; // r8
  int v47; // eax
  signed __int64 *v48; // r9
  signed __int64 v49; // rcx
  int v50; // edx
  signed __int64 v51; // r9
  signed __int64 v52; // rcx
  signed __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rdx
  _IRP *v57; // r13
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  ULONG v60; // ebx
  __int64 v61; // r8
  PVOID v62; // rbx
  unsigned int v63; // r13d
  ULONG v64; // r15d
  __int64 v65; // rdx
  __int64 v66; // r8
  ULONG v67; // ebx
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r8
  ULONG v73; // r14d
  unsigned __int64 v74; // rax
  unsigned int v75; // ebx
  __int64 v76; // r9
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rax
  int v80; // ecx
  __int64 v81; // rdx
  int v82; // r8d
  signed __int64 v83; // rcx
  __int64 v84; // rax
  int v85; // edx
  signed __int64 v86; // r9
  bool v87; // zf
  signed __int64 v88; // r8
  __int64 v89; // rax
  int v90; // edx
  signed __int64 v91; // r8
  signed __int64 v92; // rcx
  bool v93; // zf
  __int64 v94; // rcx
  unsigned __int64 v95; // rax
  __int64 v96; // r9
  char v97; // r15
  _IRP *v98; // r14
  ULONGLONG v99; // rbx
  char v100; // al
  ULONGLONG v101; // r12
  int v102; // r13d
  __int128 v103; // rax
  int v104; // ecx
  char v105; // r12
  int v106; // r13d
  int v107; // r15d
  __int128 v108; // rax
  __int64 v109; // rcx
  PVOID v110; // rcx
  __int64 v111; // rcx
  __int64 v113; // rax
  unsigned __int16 v114; // cx
  int v115; // [rsp+130h] [rbp-310h]
  char v116[8]; // [rsp+130h] [rbp-310h]
  char v117; // [rsp+1F8h] [rbp-248h]
  char v118[3]; // [rsp+1F9h] [rbp-247h] BYREF
  int v119; // [rsp+1FCh] [rbp-244h]
  int v120[2]; // [rsp+200h] [rbp-240h] BYREF
  __int64 v121; // [rsp+208h] [rbp-238h]
  char v122; // [rsp+210h] [rbp-230h]
  char v123; // [rsp+212h] [rbp-22Eh]
  char v124; // [rsp+213h] [rbp-22Dh]
  char v125; // [rsp+214h] [rbp-22Ch]
  char v126; // [rsp+215h] [rbp-22Bh]
  int Type; // [rsp+218h] [rbp-228h]
  _IRP *v128; // [rsp+220h] [rbp-220h]
  __int16 v129; // [rsp+228h] [rbp-218h]
  ULONG StartingIndex; // [rsp+22Ch] [rbp-214h]
  __int64 v131; // [rsp+230h] [rbp-210h]
  _CC_FILE_SIZES *v132; // [rsp+238h] [rbp-208h] BYREF
  signed __int64 v133; // [rsp+240h] [rbp-200h] BYREF
  int v134[2]; // [rsp+248h] [rbp-1F8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+250h] [rbp-1F0h]
  unsigned __int64 v136; // [rsp+258h] [rbp-1E8h]
  ULONG v137; // [rsp+260h] [rbp-1E0h]
  signed __int64 v138; // [rsp+268h] [rbp-1D8h]
  __int64 v139; // [rsp+270h] [rbp-1D0h]
  __int64 v140; // [rsp+278h] [rbp-1C8h]
  __int64 v141; // [rsp+280h] [rbp-1C0h]
  unsigned __int64 v142; // [rsp+288h] [rbp-1B8h] BYREF
  __int64 v143; // [rsp+290h] [rbp-1B0h]
  unsigned __int64 v144; // [rsp+298h] [rbp-1A8h]
  __int64 v145; // [rsp+2A0h] [rbp-1A0h]
  __int64 v146; // [rsp+2A8h] [rbp-198h]
  PULONG BitMapBuffer; // [rsp+2B0h] [rbp-190h]
  PVOID P; // [rsp+2B8h] [rbp-188h]
  __int64 v149; // [rsp+2C0h] [rbp-180h]
  UNICODE_STRING UnicodeString; // [rsp+2C8h] [rbp-178h] BYREF
  int v151[2]; // [rsp+2D8h] [rbp-168h]
  PVOID PoolWithTag; // [rsp+2E0h] [rbp-160h]
  ULONG v153; // [rsp+2E8h] [rbp-158h]
  __int64 v154; // [rsp+2F0h] [rbp-150h]
  RTL_BITMAP BitMapHeader; // [rsp+2F8h] [rbp-148h] BYREF
  __int64 v156; // [rsp+308h] [rbp-138h]
  __int64 v157; // [rsp+310h] [rbp-130h]
  __int64 v158; // [rsp+318h] [rbp-128h]
  __int64 v159; // [rsp+320h] [rbp-120h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+328h] [rbp-118h] BYREF
  __int64 v161; // [rsp+338h] [rbp-108h]
  __int64 v162; // [rsp+340h] [rbp-100h]
  _QWORD v163[11]; // [rsp+348h] [rbp-F8h] BYREF
  _BYTE Guid[24]; // [rsp+3A8h] [rbp-98h] BYREF
  _FILE_FS_SECTOR_SIZE_INFORMATION v165; // [rsp+3C0h] [rbp-80h] BYREF
  ULONGLONG v166; // [rsp+3E0h] [rbp-60h] BYREF
  ULONGLONG v167; // [rsp+3E8h] [rbp-58h]
  ULONGLONG v168; // [rsp+3F0h] [rbp-50h]
  ULONGLONG v169; // [rsp+3F8h] [rbp-48h]

  v146 = (__int64)Irp;
  v5 = a1;
  v145 = a1;
  v141 = a1;
  v6 = 0LL;
  v119 = 0;
  *(_QWORD *)v120 = 0LL;
  v159 = 0LL;
  *(_QWORD *)v134 = 0LL;
  v142 = 0LL;
  v149 = 0LL;
  v156 = 0LL;
  v140 = 0LL;
  v143 = 0LL;
  IoStatus = 0LL;
  memset(&v165, 0, sizeof(v165));
  v133 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v123 = 0;
  v122 = 0;
  v124 = 0;
  v117 = 0;
  v125 = 0;
  MasterIrp = 0LL;
  v128 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  UnicodeString = 0LL;
  v118[0] = 0;
  memset(Guid, 0, sizeof(Guid));
  LOWORD(Type) = 0;
  v167 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v166 = UnbiasedInterruptTime;
  v129 = 1;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&Guid[8]);
    v9 = &Guid[8];
    if ( ActivityIdIrp < 0 )
    {
      v9 = 0LL;
    }
    *(_QWORD *)Guid = v9;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&Guid[8] = *ActivityIdThread;
      *(_QWORD *)Guid = &Guid[8];
    }
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v154 = (__int64)CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( a3 )
  {
    if ( Options < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AD0u);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202897;
LABEL_404:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      return 3221225485LL;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v128 = MasterIrp;
    v139 = *(_QWORD *)&MasterIrp->Flags;
    LOWORD(Type) = MasterIrp->Type;
  }
  else
  {
    if ( Options < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AE1u);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202914;
      goto LABEL_404;
    }
    v139 = *(_QWORD *)Irp->AssociatedIrp.MasterIrp;
  }
  if ( (unsigned int)NtfsDecodeFileObject(v5, (__int64)CurrentStackLocation->FileObject, v120, &v159, &v132, &v142, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AF6u);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1202935;
    goto LABEL_404;
  }
  if ( !v142 || !_bittest16((const signed __int16 *)(v142 + 104), 9u) )
  {
    if ( (!v5 || !_bittest((const signed __int32 *)(v5 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v113 = *(_QWORD *)(*(_QWORD *)v120 + 248LL);
      v114 = *(_WORD *)(v113 + 6);
      if ( v114 > 0x40u || (v114 & 1) != 0 )
      {
        v114 = 0;
      }
      v158 = v113 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v114 >> 1, &fsctrl_c23298, KeGetCurrentThread());
    }
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000022, 0x125B0Du);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v15;
    }
    v16 = 1202958;
    goto LABEL_417;
  }
  v14 = *(_QWORD *)v120;
  v121 = *(_QWORD *)v120;
  if ( (*(_DWORD *)(*(_QWORD *)v120 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v120 + 6632LL), Executive, 0, 0, 0LL);
    if ( !a3 )
    {
      goto LABEL_45;
    }
    if ( MasterIrp->MdlAddress )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125B2Fu);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202992;
      goto LABEL_404;
    }
    if ( *(_DWORD *)&MasterIrp->Type == 1 )
    {
LABEL_45:
      if ( v139 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125B41u);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1203010;
        goto LABEL_404;
      }
      v149 = (v139 - 1) * *(unsigned int *)(v14 + 364);
      v6 = v149 >> *(_BYTE *)(v14 + 488);
      v131 = v6;
      if ( v149 < v139 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125B53u);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1203028;
        goto LABEL_404;
      }
    }
    else
    {
      if ( v139 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125B5Bu);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1203036;
        goto LABEL_404;
      }
      v131 = 0LL;
    }
    *(_DWORD *)(v5 + 12) |= 1u;
    memset(v163, 0, sizeof(v163));
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(v5, v14, 1);
    }
    else
    {
      NtfsAcquireSharedVcb(v5, v14, 1);
    }
    v126 = 1;
    v132 = *(_CC_FILE_SIZES **)(v14 + 88);
    v144 = *(_QWORD *)(v14 + 424);
    v136 = v144;
    v157 = *(_QWORD *)(v14 + 432);
    v167 = KeQueryUnbiasedInterruptTime();
    v129 = 2;
    if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v119 = -1073741202;
LABEL_320:
        v14 = *(_QWORD *)v120;
        v121 = *(_QWORD *)v120;
        goto LABEL_321;
      }
      v17 = 1203089;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v17);
      goto LABEL_59;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 184LL), 0LL, 9);
      if ( *(_DWORD *)&MasterIrp->Type == 1 )
      {
        if ( *(_QWORD *)(v14 + 5368) != 0x7FFFFFFFFFFFFFFFLL
          && CurrentStackLocation->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 0x125BC4u);
          }
          v119 = -2147483631;
          goto LABEL_320;
        }
        if ( *(_QWORD *)(v14 + 296) > v6 )
        {
          *(_QWORD *)(v14 + 5368) = v6;
          *(_QWORD *)(v14 + 5376) = v139;
          *(_QWORD *)(v14 + 1480) = CurrentStackLocation->FileObject;
          NtfsRemoveCachedRun(v5, v14, *(_QWORD *)(v14 + 5368), *(_QWORD *)(v14 + 296) - *(_QWORD *)(v14 + 5368));
          if ( *(_QWORD *)(v14 + 4960) >= *(_QWORD *)(v14 + 5368) )
          {
            *(_QWORD *)(v14 + 4960) = 0LL;
          }
          goto LABEL_321;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_319;
        }
        v18 = 1203161;
        goto LABEL_318;
      }
      if ( *(_DWORD *)&MasterIrp->Type != 2 )
      {
        if ( *(_DWORD *)&MasterIrp->Type != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1203308;
LABEL_318:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
            goto LABEL_319;
          }
          goto LABEL_319;
        }
        if ( CurrentStackLocation->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1203269;
            goto LABEL_318;
          }
LABEL_319:
          v119 = -1073741811;
          goto LABEL_320;
        }
        *(_QWORD *)(v14 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v14 + 5376) = 0LL;
        *(_QWORD *)(v14 + 1480) = 0LL;
        NtfsScanEntireBitmap((__int64 **)v5, v14, 10, 5);
LABEL_321:
        v97 = a3;
        v98 = v128;
        goto LABEL_322;
      }
      if ( CurrentStackLocation->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1203229;
          goto LABEL_318;
        }
        goto LABEL_319;
      }
      v6 = *(_QWORD *)(v14 + 5368);
      v131 = v6;
      v139 = *(_QWORD *)(v14 + 5376);
      v149 = (v139 - 1) * *(unsigned int *)(v14 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v14, v6, *(_QWORD *)(v14 + 296) - v6, 0, 0LL);
      v119 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 184LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
        {
          NtfsReleaseVcb(v5, v14);
          v126 = 0;
          NtfsAcquireExclusiveVcb(v5, v14, 1);
          v126 = 1;
        }
        if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_59;
          }
          v17 = 1203355;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v14, 6);
        v122 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v20, &fsctrl_c23731, v14);
        }
        NtfsFreeRecentlyDeallocated(v5, *(_QWORD *)(v5 + 96), &NtfsLargeMax, 1u);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v21, &fsctrl_c23740, v14);
        }
        NtfsReleaseAllFiles(v5, v14, 6);
        v122 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 184LL), 0LL, 9);
        v119 = NtfsRunIsClearOrSet(v5, v14, v6, *(_QWORD *)(v14 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 184LL), 0);
      }
      if ( v119 < 0 )
      {
        goto LABEL_321;
      }
    }
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 184LL), 0LL, 1);
    v22 = v132;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v132, 0);
      v117 = 1;
      v23 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v14 + 488)) < v22[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(v5, 0LL, v22, v6, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        goto LABEL_133;
      }
      goto LABEL_132;
    }
    v24 = v6 << *(_BYTE *)(v14 + 488);
    NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v132, 0);
    v117 = 1;
    QuadPart = v22[1].AllocationSize.QuadPart;
    v23 = v5;
    if ( v24 <= QuadPart )
    {
LABEL_132:
      NtfsReleaseFcbEx(v23, v132[7].ValidDataLength.QuadPart, 0);
      v117 = 0;
LABEL_133:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 184LL), 0LL, 1);
      v125 = 1;
      v168 = KeQueryUnbiasedInterruptTime();
      v129 = 3;
      v32 = *(_QWORD *)(v14 + 72);
      *(_QWORD *)v134 = v32;
      NtfsAcquirePagingResourceExclusive(v5, v32, 1u);
      v124 = 1;
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v32 + 184), 0LL, 9);
      if ( a3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v14 + 6376));
        v33 = *(_QWORD *)(v14 + 296) - v6;
        v34 = *(_QWORD *)(v14 + 328) + *(_QWORD *)(v14 + 6368) + (*(__int64 *)(v14 + 328) >> 8);
        if ( v33 > *(_QWORD *)(v14 + 304) )
        {
          NtfsAllocateDiskFullContext(v5, v33 << *(_BYTE *)(v14 + 488), 0x27700125D7ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D7Bu);
          }
          v119 = -1073741697;
          v14 = *(_QWORD *)v120;
          v121 = *(_QWORD *)v120;
          v32 = *(_QWORD *)v134;
          v6 = v131;
        }
        if ( v34 >= *(_QWORD *)(v14 + 304) - v33 )
        {
          NtfsAllocateDiskFullContext(v5, v33 << *(_BYTE *)(v14 + 488), 0x27800125D82LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D83u);
          }
          v119 = -1073741697;
          v14 = *(_QWORD *)v120;
          v121 = *(_QWORD *)v120;
          v32 = *(_QWORD *)v134;
          v6 = v131;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v14 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 720));
        if ( v119 < 0 )
        {
          goto LABEL_321;
        }
      }
      else
      {
        if ( *(_QWORD *)(v14 + 296) > v6 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1203606;
            goto LABEL_318;
          }
          goto LABEL_319;
        }
        if ( *(_QWORD *)(v14 + 296) == v6 )
        {
          v119 = 0;
          goto LABEL_321;
        }
      }
      NtfsGetDiskGeometry((_LIST_ENTRY *)v5, *(_DEVICE_OBJECT **)(v14 + 224), &v165, &v133);
      v35 = *(unsigned int *)(v14 + 364);
      if ( (_DWORD)v35 != v165.LogicalBytesPerSector || v149 + v35 > v133 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1203630;
          goto LABEL_318;
        }
        goto LABEL_319;
      }
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v32 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (__int64 *)v32, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000001B, 0x125DC4u);
        }
        NtfsRaiseStatusInternal(v5, 0xC000001B, 0LL, 0LL, 1203652LL);
      }
      NtfsSnapshotScb((_QWORD *)v5, v32);
      *(_QWORD *)(*(_QWORD *)(v32 + 496) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v32 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v36 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v138 = v36;
      v37 = *(_BYTE *)(v14 + 488);
      v38 = (v36 + *(unsigned int *)(v14 + 480)) >> v37 << v37;
      v161 = v38;
      v39 = *(_QWORD *)(v32 + 24);
      *(_QWORD *)v151 = v39;
      if ( v38 <= v39 )
      {
        *(_QWORD *)(v14 + 296) = 8 * v36;
        if ( v38 < *(__int64 *)v151 )
        {
          NtfsDeleteAllocation(v5, 0LL, (_CC_FILE_SIZES *)v32, v38 >> *(_BYTE *)(v14 + 488), 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        }
      }
      else
      {
        v40 = v38 - v39;
        v156 = v40;
        v140 = v40 >> v37;
        v143 = *(_QWORD *)(v14 + 336) + 1LL;
        if ( v143 + (v40 >> v37) > v6 )
        {
          --v143;
        }
        v41 = *(_QWORD *)v151;
        NtfsPreloadAllocationInternal(v5, v32, 0, 0LL, *(__int64 *)v151 >> v37, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v14 + 8144) )
          {
            v119 = NtfsSetTPMap(v5, v143, v140, 3);
            if ( v119 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v119 < 0xFFFFFFED
                && v119 != -1073741802
                && (unsigned int)(v119 + 2147483643) > 1
                && v119 != -1073741807
                && v119 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v119, 0x125E40u);
              }
              NtfsRaiseStatusInternal(v5, v119, 0LL, 0LL, 1203776LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v32 + 400,
                                   *(__int64 *)v151 >> *(_BYTE *)(v14 + 488),
                                   v143,
                                   v140,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x125E4Bu);
            }
            NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 1203787LL);
          }
          v123 = 1;
          NtfsWriteBytes(v5, v14, v32, *(LARGE_INTEGER *)v151, 0LL, v40, ((unsigned int)dword_140099978 >> 19) & 4);
          *(_QWORD *)(v14 + 296) = 8 * v36;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)v5,
                  *(_QWORD *)(v32 + 184),
                  (_DWORD *)(*(_QWORD *)(v32 + 184) + 8LL),
                  *(unsigned int *)(v32 + 256),
                  (PCUNICODE_STRING)(v32 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v163)
            && (*(_DWORD *)(v32 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              0xA900125E6DLL,
              v42,
              (_DWORD *)(*(_QWORD *)(v32 + 184) + 8LL),
              *(_QWORD *)(v32 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125E6DLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x125E6Du);
            }
            NtfsRaiseStatusInternal(
              v5,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(*(_QWORD *)v134 + 184LL) + 8LL),
              *(_QWORD *)(*(_QWORD *)v134 + 184LL),
              1203821LL);
          }
          NtfsAddAttributeAllocation(v5, v32, (__int64)v163, 0LL, 0LL, 0);
          v123 = 0;
        }
        else
        {
          *(_DWORD *)v116 = 0;
          NtfsAddAllocation(v5, 0LL, v32, v41 >> *(_BYTE *)(v14 + 488), v140, *(_QWORD *)v116, 0LL);
          *(_QWORD *)(v14 + 296) = 8 * v36;
          v140 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v32 + 280), v32, (_CC_FILE_SIZES *)(v32 + 24));
      }
      v43 = (int *)(v32 + 200);
      if ( _bittest((const signed __int32 *)(v32 + 200), 9u) )
      {
        v14 = *(_QWORD *)v120;
        v121 = *(_QWORD *)v120;
        v32 = *(_QWORD *)v134;
        v6 = v131;
        v36 = v138;
      }
      v44 = *v43;
      if ( (v44 & 0x20000) != 0 )
      {
        v45 = (signed __int64 *)(v32 + 464);
        v46 = *(_QWORD *)(v32 + 464);
        if ( v46 >= v36 )
        {
          if ( *(_QWORD *)(v32 + 40) > v36 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v32 + 288) + 16LL) )
            {
              v52 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v46 )
              {
                if ( (v44 & 0x200) != 0 )
                {
                  v14 = *(_QWORD *)v120;
                  v121 = *(_QWORD *)v120;
                  v32 = *(_QWORD *)v134;
                  v6 = v131;
                  v36 = v138;
                }
                *(_QWORD *)(v32 + 464) = v52;
              }
            }
            else
            {
              if ( (v44 & 0x200) != 0 && v46 != v36 )
              {
                v14 = *(_QWORD *)v120;
                v121 = *(_QWORD *)v120;
                v32 = *(_QWORD *)v134;
                v6 = v131;
                v36 = v138;
              }
              *v45 = v36;
            }
          }
        }
        else
        {
          if ( (v44 & 0x200) != 0 )
          {
            v14 = *(_QWORD *)v120;
            v121 = *(_QWORD *)v120;
            v32 = *(_QWORD *)v134;
            v6 = v131;
            v36 = v138;
          }
          *v45 = v36;
        }
      }
      *(_QWORD *)(v32 + 40) = v36;
      v47 = *(_DWORD *)(v32 + 200);
      if ( (v47 & 0x20000) == 0 || *(_QWORD *)(v32 + 32) >= v36 )
      {
        goto LABEL_206;
      }
      v48 = (signed __int64 *)(v32 + 464);
      v49 = *(_QWORD *)(v32 + 464);
      if ( v36 < v49 )
      {
        v49 = v36;
      }
      if ( v49 <= *(_QWORD *)(v32 + 40) )
      {
LABEL_206:
        *(_QWORD *)(v32 + 32) = v36;
        *(_QWORD *)(v32 + 472) = *(_QWORD *)(v32 + 24);
        NtfsWriteFileSizes(v5, v32, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v32 + 280), v32, (_CC_FILE_SIZES *)(v32 + 24));
        if ( !a3 )
        {
          v54 = 8LL * *(_QWORD *)v151;
          if ( *(_QWORD *)(v14 + 296) < 8LL * *(_QWORD *)v151 )
          {
            v54 = *(_QWORD *)(v14 + 296);
          }
          v55 = *(_QWORD *)(v14 + 336);
          if ( v54 != v55 )
          {
            NtfsModifyBitsInBitmap(v5, v14, v55, v54, 22, 21);
          }
          if ( v140 )
          {
            NtfsModifyBitsInBitmap(v5, v14, v143, v143 + v140, 21, 22);
          }
        }
        v162 = 8 * v36;
        if ( 8 * v36 != v6 )
        {
          NtfsModifyBitsInBitmap(v5, v14, v6, 8 * v36, 21, 0);
        }
        if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
        {
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)528,
                          (unsigned int)(*(_DWORD *)(v14 + 364) + *(_DWORD *)(*(_QWORD *)(v14 + 224) + 152LL)),
                          'fFtN');
          v56 = *(int *)(*(_QWORD *)(v14 + 224) + 152LL);
          P = (PVOID)(~(_DWORD)v56 & ((unsigned __int64)PoolWithTag + v56));
        }
        else
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v14 + 364), 'fFtN');
        }
        v57 = (_IRP *)v146;
        NtfsReadBootSector(v5, (_IRP *)v146, v14, P, 3);
        if ( !NtfsIsBootSectorNtfs((__int64)P, v14) )
        {
          v154 = 0xDD00125EFFLL;
          NtfsAttachCorruptionSimple(v5, 1u, 2050, 0xDD00125EFFLL, 0);
          NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125EFFLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x125EFFu);
          }
          NtfsRaiseStatusInternal(v5, 0xC0000032, 0LL, 0LL, 1203967LL);
        }
        if ( *(_QWORD *)(v14 + 8144) )
        {
          v58 = v6 << *(_BYTE *)(v14 + 488);
          v59 = *(_QWORD *)(v14 + 8176);
          StartingIndex = v58 < v59 ? 1 : (v59 != 0) + 1 + (v58 - v59) / *(_QWORD *)(v14 + 8152);
          if ( StartingIndex != *(_DWORD *)(v14 + 8136) )
          {
            v60 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
            v137 = v60;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v60, 'fFtN');
            memset(BitMapBuffer, 0, v60);
          }
        }
        *(_QWORD *)(v14 + 296) = v6;
        v61 = v139;
        *(_QWORD *)(v14 + 432) = v139;
        v139 = --v61;
        *(_QWORD *)(v14 + 424) = v61;
        v62 = P;
        *((_QWORD *)P + 5) = v61;
        NtfsWriteBootSector((_LIST_ENTRY *)v5, v57, v14, v62, 3);
        NtfsCheckpointCurrentTransaction(v5);
        if ( !*(_QWORD *)(v14 + 8144) )
        {
LABEL_262:
          NtfsUpdateTieringInfo(v5);
          NtfsScanEntireBitmap((__int64 **)v5, v14, 10, 5);
          LfsFlushToLsn(*(_QWORD *)(v14 + 232), NtfsLargeMax);
          *(_QWORD *)(v14 + 336) = *(_QWORD *)(v14 + 296);
          v78 = *(_QWORD *)(v14 + 296) << *(_BYTE *)(v14 + 488);
          v79 = *(_QWORD *)(v14 + 192);
          v80 = *(_DWORD *)(v79 + 200);
          if ( (v80 & 0x20000) != 0 && *(_QWORD *)(v79 + 24) > v78 && *(_QWORD *)(v79 + 464) > v78 )
          {
            if ( (v80 & 0x200) != 0 )
            {
              v14 = *(_QWORD *)v120;
              v121 = *(_QWORD *)v120;
            }
            *(_QWORD *)(*(_QWORD *)(v14 + 192) + 464LL) = v78;
          }
          *(_QWORD *)(*(_QWORD *)(v14 + 192) + 24LL) = v78;
          v81 = *(_QWORD *)(v14 + 192);
          v82 = *(_DWORD *)(v81 + 200);
          if ( (v82 & 0x20000) == 0 )
          {
            goto LABEL_291;
          }
          v83 = *(_QWORD *)(v81 + 24);
          if ( *(_QWORD *)(v81 + 32) >= v83 )
          {
            goto LABEL_291;
          }
          if ( v83 >= *(_QWORD *)(v81 + 464) )
          {
            v83 = *(_QWORD *)(v81 + 464);
          }
          if ( v83 <= *(_QWORD *)(v81 + 40) )
          {
LABEL_291:
            *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 24LL);
            if ( (*(_DWORD *)(*(_QWORD *)(v14 + 192) + 200LL) & 0x200) != 0 )
            {
              v14 = *(_QWORD *)v120;
              v121 = *(_QWORD *)v120;
            }
            v89 = *(_QWORD *)(v14 + 192);
            v90 = *(_DWORD *)(v89 + 200);
            if ( (v90 & 0x20000) == 0 )
            {
              goto LABEL_313;
            }
            v91 = *(_QWORD *)(v89 + 464);
            v92 = *(_QWORD *)(v89 + 32);
            if ( v91 < v92 )
            {
              v93 = (*(_DWORD *)(v89 + 200) & 0x200) == 0;
              goto LABEL_310;
            }
            if ( *(_QWORD *)(v89 + 40) > v92 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v89 + 288) + 16LL) )
              {
                if ( (v90 & 0x200) == 0 )
                {
LABEL_312:
                  *(_QWORD *)(*(_QWORD *)(v14 + 192) + 464LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL);
                  goto LABEL_313;
                }
                v93 = v91 == v92;
LABEL_310:
                if ( !v93 )
                {
                  v14 = *(_QWORD *)v120;
                  v121 = *(_QWORD *)v120;
                }
                goto LABEL_312;
              }
              if ( v92 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v90 & 0x200) != 0 && v91 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v14 = *(_QWORD *)v120;
                  v121 = *(_QWORD *)v120;
                }
                v94 = *(_QWORD *)(v14 + 192);
                v95 = *(_QWORD *)(v94 + 32);
                goto LABEL_307;
              }
              if ( (__int64)((v92 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v91 )
              {
                if ( (v90 & 0x200) != 0 )
                {
                  v14 = *(_QWORD *)v120;
                  v121 = *(_QWORD *)v120;
                }
                v94 = *(_QWORD *)(v14 + 192);
                v95 = (*(_QWORD *)(v94 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_307:
                *(_QWORD *)(v94 + 464) = v95;
              }
            }
LABEL_313:
            *(_QWORD *)(*(_QWORD *)(v14 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL);
            SetFlagInterlocked((unsigned int *)(v14 + 4), 0x80u);
            v97 = a3;
            v98 = v128;
            if ( !a3
              || (*(_QWORD *)(v14 + 5368) = v96,
                  *(_QWORD *)(v14 + 5376) = 0LL,
                  *(_QWORD *)(v14 + 1480) = 0LL,
                  *(_DWORD *)&v98->Type == 2) )
            {
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v154 + 48), 0xDu);
            }
LABEL_322:
            v99 = KeQueryUnbiasedInterruptTime();
            v169 = v99;
            NtfsTelemetryFillVcbVolumeState(v14);
            v100 = NtfsTelemetryGuard(0x800u);
            v101 = UnbiasedInterruptTime;
            if ( v100 )
            {
              NtfsTelemetryVolumeSizeChange(
                (__int128 **)Guid,
                v14,
                v119,
                Type,
                v99 - UnbiasedInterruptTime,
                v115,
                (__int64)&v166);
            }
            NtfsRepairGetVolumeId(v5, v14, 1, (__int64)&UnicodeString, v118);
            if ( v119 < 0 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) == 0 )
              {
                goto LABEL_372;
              }
              if ( v169 && v168 )
              {
                v133 = 1000 * (v169 - v168) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v133 = 0LL;
              }
              if ( v168 && v167 )
              {
                v142 = 1000 * (v168 - v167) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v142 = 0LL;
              }
              if ( v167 && v166 )
              {
                v136 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v136 = 0LL;
              }
              if ( v99 && v101 )
              {
                UnbiasedInterruptTime = 1000 * (v99 - v101) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                UnbiasedInterruptTime = 0LL;
              }
              if ( v97 )
              {
                Type = (unsigned __int16)v98->Type;
              }
              else
              {
                Type = 0;
              }
              v104 = *(_DWORD *)(v14 + 6660);
              v105 = v97 != 0;
              v106 = *(unsigned __int16 *)(v14 + 6728) >> 1;
              v107 = (*(_DWORD *)(v14 + 28) >> 2) & 1;
              if ( (unsigned int)(v104 - 1) > 0x13 )
              {
                v104 = 0;
              }
              LODWORD(v128) = v104;
              v108 = (__int64)(v144 * *(unsigned int *)(v121 + 364));
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer(
                v121,
                (__int64)(v108 + (*((_QWORD *)&v108 + 1) & 0xFFFFFLL)) >> 20,
                UnicodeString.Length >> 1,
                v121 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                (__int64)(v108 + (*((_QWORD *)&v108 + 1) & 0xFFFFFLL)) >> 20,
                v149 / 0x100000,
                v14 + 7808,
                *(unsigned __int16 *)(v14 + 6664) >> 1,
                *(_QWORD *)(v121 + 6672),
                *(unsigned __int16 *)(v14 + 6680) >> 1,
                *(_QWORD *)(v121 + 6688),
                *(unsigned __int16 *)(v14 + 6696) >> 1,
                *(_QWORD *)(v121 + 6704),
                *(unsigned __int16 *)(v14 + 6712) >> 1,
                *(_QWORD *)(v121 + 6720),
                v104,
                v107,
                v106,
                *(_QWORD *)(v121 + 6736),
                v105,
                Type,
                UnbiasedInterruptTime,
                v136,
                v142,
                v133,
                v129,
                v119,
                v119);
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x20) == 0 )
              {
                goto LABEL_372;
              }
              if ( v169 && v168 )
              {
                v133 = 1000 * (v169 - v168) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v133 = 0LL;
              }
              if ( v168 && v167 )
              {
                v142 = 1000 * (v168 - v167) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v142 = 0LL;
              }
              if ( v167 && v166 )
              {
                v136 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                v136 = 0LL;
              }
              if ( v99 && v101 )
              {
                UnbiasedInterruptTime = 1000 * (v99 - v101) / NtfsPerformanceFrequency.QuadPart;
              }
              else
              {
                UnbiasedInterruptTime = 0LL;
              }
              if ( v97 )
              {
                Type = (unsigned __int16)v98->Type;
              }
              else
              {
                Type = 0;
              }
              v102 = *(_DWORD *)(v14 + 6660);
              if ( (unsigned int)(v102 - 1) > 0x13 )
              {
                LOBYTE(v102) = 0;
              }
              v103 = (__int64)(v144 * *(unsigned int *)(v121 + 364));
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer(
                v121,
                (__int64)(v103 + (*((_QWORD *)&v103 + 1) & 0xFFFFFLL)) >> 20,
                UnicodeString.Length >> 1,
                v121 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                (__int64)(v103 + (*((_QWORD *)&v103 + 1) & 0xFFFFFLL)) >> 20,
                v149 / 0x100000,
                v121 + 7808,
                *(unsigned __int16 *)(v14 + 6664) >> 1,
                *(_QWORD *)(v121 + 6672),
                *(unsigned __int16 *)(v14 + 6680) >> 1,
                *(_QWORD *)(v121 + 6688),
                *(unsigned __int16 *)(v14 + 6696) >> 1,
                *(_QWORD *)(v121 + 6704),
                *(unsigned __int16 *)(v14 + 6712) >> 1,
                *(_QWORD *)(v121 + 6720),
                v102,
                (*(_DWORD *)(v14 + 28) & 4) != 0,
                *(unsigned __int16 *)(v14 + 6728) >> 1,
                *(_QWORD *)(v121 + 6736),
                v97 != 0,
                Type,
                UnbiasedInterruptTime,
                v136,
                v142,
                v133);
            }
            v5 = v145;
            v14 = v121;
LABEL_372:
            if ( v118[0] )
            {
              RtlFreeUnicodeString(&UnicodeString);
            }
            if ( BitMapBuffer )
            {
              ExFreePoolWithTag(BitMapBuffer, 0);
            }
            if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( PoolWithTag )
              {
                v110 = PoolWithTag;
LABEL_381:
                ExFreePoolWithTag(v110, 0);
              }
            }
            else if ( P )
            {
              v110 = P;
              goto LABEL_381;
            }
            if ( v124 )
            {
              NtfsReleasePagingResourcePriv(v109, *(_QWORD *)(v14 + 72));
            }
            if ( v117 )
            {
              NtfsReleaseFcbEx(v5, v132[7].ValidDataLength.QuadPart, 0);
            }
            if ( v125 )
            {
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 184LL), 0);
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 184LL), 0);
            }
            NtfsReleaseVcb(v5, v14);
            NtfsCleanupAttributeContext(v111, v163);
            v15 = v119;
            if ( NtfsStatusDebugFlags
              && v119
              && v119 != 294
              && (unsigned int)(v119 - 298) > 1
              && (unsigned int)v119 < 0xFFFFFFED
              && v119 != -1073741802
              && (unsigned int)(v119 + 2147483643) > 1
              && v119 != -1073741807
              && v119 != 259
              && v119 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v119, 0x1260F3u);
            }
            NtfsExtendedCompleteRequestInternal(v5, (_IRP *)v146, v15, v146 != 0, (v15 & 0x80000000) == 0);
            return v15;
          }
          if ( (v82 & 0x200) != 0 )
          {
            v14 = *(_QWORD *)v120;
            v121 = *(_QWORD *)v120;
          }
          v84 = *(_QWORD *)(v14 + 192);
          v85 = *(_DWORD *)(v84 + 200);
          if ( (v85 & 0x20000) != 0 )
          {
            v86 = *(_QWORD *)(v84 + 464);
            if ( v86 < v83 )
            {
              v87 = (*(_DWORD *)(v84 + 200) & 0x200) == 0;
              goto LABEL_287;
            }
            if ( *(_QWORD *)(v84 + 40) > v83 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v84 + 288) + 16LL) && v83 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v88 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v88 < v86 )
                {
                  if ( (v85 & 0x200) != 0 )
                  {
                    v14 = *(_QWORD *)v120;
                    v121 = *(_QWORD *)v120;
                  }
                  *(_QWORD *)(*(_QWORD *)(v14 + 192) + 464LL) = v88;
                }
                goto LABEL_290;
              }
              if ( (v85 & 0x200) == 0 )
              {
                goto LABEL_289;
              }
              v87 = v86 == v83;
LABEL_287:
              if ( !v87 )
              {
                v14 = *(_QWORD *)v120;
                v121 = *(_QWORD *)v120;
              }
LABEL_289:
              *(_QWORD *)(*(_QWORD *)(v14 + 192) + 464LL) = v83;
            }
          }
LABEL_290:
          *(_QWORD *)(*(_QWORD *)(v14 + 192) + 40LL) = v83;
          goto LABEL_291;
        }
        v63 = *(_DWORD *)(v14 + 8136);
        v64 = 0;
        v153 = 0;
        if ( _bittest64(*(const signed __int64 **)(v14 + 8144), v63 - 1) && v63 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v14 + 8136), v63 - 1);
          *(_QWORD *)(v14 + 288) -= (__int64)(*(_QWORD *)(v14 + 0x2000) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488);
          v64 = *(_DWORD *)(v14 + 8136) - 1;
          v153 = v64;
        }
        if ( BitMapBuffer && v63 > StartingIndex )
        {
          *(_QWORD *)(v14 + 288) -= *(_DWORD *)(v14 + 8160)
                                  * RtlNumberOfSetBitsInRange(
                                      (PRTL_BITMAP)(v14 + 8136),
                                      StartingIndex,
                                      v63 - StartingIndex);
        }
        if ( StartingIndex <= 1 )
        {
          *(_QWORD *)(v14 + 0x2000) = 0LL;
          *(_QWORD *)(v14 + 288) = *(_QWORD *)(v14 + 296);
          *(_QWORD *)(v14 + 8184) = *(_QWORD *)(v14 + 296) << *(_BYTE *)(v14 + 488);
        }
        else
        {
          v65 = *(_QWORD *)(v14 + 8184);
          if ( v65 != *(_QWORD *)(v14 + 8176) )
          {
            v66 = *(_QWORD *)(v14 + 288) - ((v65 + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
            *(_QWORD *)(v14 + 288) = v66;
            *(_QWORD *)(v14 + 288) = v66
                                   + ((__int64)(*(_QWORD *)(v14 + 8176) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
            v65 = *(_QWORD *)(v14 + 8176);
            *(_QWORD *)(v14 + 8184) = v65;
          }
          *(_QWORD *)(v14 + 0x2000) = (unsigned __int64)((v6 << *(_BYTE *)(v14 + 488)) - v65) % *(_QWORD *)(v14 + 8152);
        }
        if ( BitMapBuffer )
        {
          LODWORD(BitMapHeader.Buffer) = 0;
          *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          v67 = StartingIndex;
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
          if ( v63 < v67 )
          {
            v67 = v63;
          }
          RtlExtractBitMap((PRTL_BITMAP)(v14 + 8136), &BitMapHeader, 0, v67);
          ExFreePoolWithTag(*(PVOID *)(v14 + 8144), 0);
          *(RTL_BITMAP *)(v14 + 8136) = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        if ( v64 )
        {
          if ( v64 < StartingIndex - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v14 + 8136), v64);
            v68 = *(unsigned int *)(v14 + 8160);
LABEL_244:
            v69 = *(_QWORD *)(v14 + 288) + v68;
            goto LABEL_250;
          }
          if ( v64 == StartingIndex - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v14 + 8136), v64);
            v68 = (__int64)(*(_QWORD *)(v14 + 0x2000) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488);
            goto LABEL_244;
          }
        }
        if ( !_bittest64(*(const signed __int64 **)(v14 + 8144), StartingIndex - 1) || StartingIndex <= 1 )
        {
LABEL_251:
          if ( v140 )
          {
            v71 = v143 << *(_BYTE *)(v14 + 488);
            v72 = *(_QWORD *)(v14 + 8184);
            if ( v71 < v72 )
            {
              v73 = 0;
            }
            else
            {
              v73 = (*(_QWORD *)(v14 + 8184) != 0LL) + (unsigned int)((v71 - v72) / *(_QWORD *)(v14 + 8152));
            }
            v74 = (v140 + v143 - 1) << *(_BYTE *)(v14 + 488);
            if ( v74 < v72 )
            {
              v75 = 0;
            }
            else
            {
              v75 = (*(_QWORD *)(v14 + 8184) != 0LL) + (unsigned int)((v74 - v72) / *(_QWORD *)(v14 + 8152));
            }
            v76 = *(_QWORD *)(v14 + 288)
                + *(_DWORD *)(v14 + 8160) * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v14 + 8136), v73, v75 - v73 + 1);
            *(_QWORD *)(v14 + 288) = v76;
            if ( v75 == StartingIndex - 1 && !_bittest64(*(const signed __int64 **)(v14 + 8144), v75) )
            {
              v77 = v76 - *(unsigned int *)(v14 + 8160);
              *(_QWORD *)(v14 + 288) = v77;
              *(_QWORD *)(v14 + 288) = v77 + *(_QWORD *)(v14 + 0x2000) / (unsigned __int64)*(unsigned int *)(v14 + 356);
            }
            RtlSetBits((PRTL_BITMAP)(v14 + 8136), v73, v75 - v73 + 1);
          }
          goto LABEL_262;
        }
        v70 = *(_QWORD *)(v14 + 288) - *(unsigned int *)(v14 + 8160);
        *(_QWORD *)(v14 + 288) = v70;
        v69 = v70 + ((__int64)(*(_QWORD *)(v14 + 0x2000) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
LABEL_250:
        *(_QWORD *)(v14 + 288) = v69;
        goto LABEL_251;
      }
      if ( (v47 & 0x200) != 0 )
      {
        v14 = *(_QWORD *)v120;
        v121 = *(_QWORD *)v120;
        v32 = *(_QWORD *)v134;
        v6 = v131;
        v36 = v138;
      }
      v50 = *(_DWORD *)(v32 + 200);
      if ( (v50 & 0x20000) != 0 )
      {
        v51 = *v48;
        if ( v51 < v49 )
        {
          if ( (v50 & 0x200) == 0 )
          {
LABEL_204:
            *(_QWORD *)(v32 + 464) = v49;
            goto LABEL_205;
          }
LABEL_203:
          v14 = *(_QWORD *)v120;
          v121 = *(_QWORD *)v120;
          v32 = *(_QWORD *)v134;
          v6 = v131;
          v36 = v138;
          goto LABEL_204;
        }
        if ( *(_QWORD *)(v32 + 40) > v49 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v32 + 288) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v53 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v53 < v51 )
            {
              if ( (v50 & 0x200) != 0 )
              {
                v14 = *(_QWORD *)v120;
                v121 = *(_QWORD *)v120;
                v32 = *(_QWORD *)v134;
                v6 = v131;
                v36 = v138;
              }
              *(_QWORD *)(v32 + 464) = v53;
            }
            goto LABEL_205;
          }
          if ( (v50 & 0x200) == 0 || v51 == v49 )
          {
            goto LABEL_204;
          }
          goto LABEL_203;
        }
      }
LABEL_205:
      *(_QWORD *)(v32 + 40) = v49;
      goto LABEL_206;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v22, QuadPart, v24 - QuadPart);
    LowPart = v22[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) == 0 || v22[1].FileSize.QuadPart >= v24 )
    {
      goto LABEL_131;
    }
    FileSize = v22[19].FileSize;
    if ( v24 < FileSize.QuadPart )
    {
      FileSize.QuadPart = v24;
    }
    if ( FileSize.QuadPart <= v22[1].ValidDataLength.QuadPart )
    {
LABEL_131:
      v31 = (__int64)v132;
      v132[1].FileSize.QuadPart = v24;
      NtfsWriteFileSizes(v5, v31, 0LL, 0, 1, 1);
      goto LABEL_133;
    }
    if ( (LowPart & 0x200) != 0 )
    {
      v14 = *(_QWORD *)v120;
      v121 = *(_QWORD *)v120;
      v6 = v131;
    }
    v28 = v132[8].FileSize.LowPart;
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = v132[19].FileSize.QuadPart;
      if ( v29 < FileSize.QuadPart )
      {
        if ( (v28 & 0x200) == 0 )
        {
LABEL_129:
          v132[19].FileSize = FileSize;
          goto LABEL_130;
        }
LABEL_128:
        v14 = *(_QWORD *)v120;
        v121 = *(_QWORD *)v120;
        v6 = v131;
        goto LABEL_129;
      }
      if ( v132[1].ValidDataLength.QuadPart > FileSize.QuadPart )
      {
        if ( *(_QWORD *)(v132[12].AllocationSize.QuadPart + 16) )
        {
          if ( FileSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v28 & 0x200) != 0 && v29 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v14 = *(_QWORD *)v120;
              v121 = *(_QWORD *)v120;
              v6 = v131;
            }
            v132[19].FileSize.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v30 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v29 )
            {
              if ( (v28 & 0x200) != 0 )
              {
                v14 = *(_QWORD *)v120;
                v121 = *(_QWORD *)v120;
                v6 = v131;
              }
              v132[19].FileSize.QuadPart = v30;
            }
          }
          goto LABEL_130;
        }
        if ( (v28 & 0x200) == 0 || v29 == FileSize.QuadPart )
        {
          goto LABEL_129;
        }
        goto LABEL_128;
      }
    }
LABEL_130:
    v132[1].ValidDataLength = FileSize;
    goto LABEL_131;
  }
  v15 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC00000A2, 0x125B17u);
  }
  NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741662, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v15;
  }
  v16 = 1202968;
LABEL_417:
  NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
  return v15;
}
