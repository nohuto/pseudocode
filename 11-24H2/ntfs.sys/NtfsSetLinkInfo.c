/*
 * XREFs of NtfsSetLinkInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiw_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForNewLink
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateLcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsEffectiveMode
 *     NtfsFindIndexEntry
 *     NtfsLoadSecurityDescriptor
 *     NtfsPostRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsReplaceLinkInDir
 *     NtfsReportDirNotify
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryHardLink
 *     NtfsTelemetryHardLinkWithNoAccessFailed
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     TxfAccessCheck
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfGetCurrentFileInfo
 *     TxfLinksVisibleToTransaction
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSetupTransactionForAuditing
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v8; // r15
  _FILE_OBJECT *FileObject; // r12
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  _IRP *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 *FsContext; // rdi
  _BYTE *FsContext2; // rbx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  unsigned int Length; // r8d
  USHORT MaximumLength; // r9
  __m128i v26; // xmm0
  PWCH Buffer; // rdx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // r9
  PWCH v30; // r12
  unsigned __int16 v31; // ax
  char v32; // r10
  char v33; // bl
  unsigned int v34; // r11d
  unsigned int v35; // r9d
  __int64 v36; // rax
  BOOL v37; // ecx
  unsigned int v38; // ebx
  __int64 v39; // r11
  unsigned __int16 v40; // bx
  __int64 v41; // r8
  __int64 v42; // rdx
  int v43; // eax
  BOOL v44; // ebx
  SIZE_T v45; // r13
  unsigned int v46; // eax
  unsigned int v47; // ecx
  __int64 v48; // rcx
  _WORD *v49; // rdi
  __int64 v50; // r8
  __int64 v51; // rsi
  char IndexEntry; // al
  __int64 v53; // rdx
  unsigned __int16 v54; // cx
  _BYTE *v55; // rax
  _LIST_ENTRY *v56; // rbx
  __int64 v57; // rdi
  __int64 v58; // r8
  __int64 v59; // rdx
  __int16 v60; // r9
  signed __int16 v61; // ax
  signed __int16 v62; // tt
  __int64 v63; // rdx
  __int64 *v64; // rdi
  __int64 v65; // rdx
  __int64 v66; // r8
  __int16 v67; // r9
  signed __int16 v68; // ax
  signed __int16 v69; // tt
  __int64 v70; // r8
  unsigned __int16 *v71; // rbx
  char v72; // al
  __int64 v73; // rdi
  __int64 v74; // r15
  PVOID v75; // rdi
  __int64 v76; // rdx
  __int64 v77; // rcx
  int v78; // edx
  int v79; // r8d
  _FILE_OBJECT *v80; // rdi
  unsigned __int16 v81; // ax
  unsigned int v82; // esi
  __int64 v83; // rsi
  size_t v84; // rsi
  unsigned int v85; // edi
  __int64 v86; // rdi
  __int64 v87; // rdx
  char *v88; // r9
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  unsigned int v92; // r8d
  _QWORD *v93; // rbx
  __int64 v94; // rdi
  size_t v95; // rsi
  int v96; // eax
  unsigned int v97; // edi
  __int64 v98; // rdx
  unsigned int v99; // eax
  unsigned __int16 v100; // cx
  __int64 v101; // rdx
  unsigned int v102; // eax
  unsigned __int16 v103; // cx
  __int64 v104; // r10
  ULONG CurrentFileInfo; // eax
  int v106; // ecx
  unsigned int v107; // esi
  char *v108; // rbx
  __int64 v109; // rdx
  char *v110; // rax
  char *v111; // rbx
  __int64 v112; // rcx
  char *v113; // rax
  int v114; // ecx
  BOOL v115; // ecx
  BOOL v116; // ecx
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rax
  int v122; // ecx
  __int64 v124; // rcx
  unsigned int v125; // r8d
  __int64 v126; // rbx
  int v127; // edi
  __int64 v128; // rcx
  __int64 v129; // rax
  unsigned __int16 v130; // r8
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v132; // rax
  __int64 v133; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v135; // rax
  unsigned __int16 v136; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+98h] [rbp-358h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+98h] [rbp-358h]
  PIRP v139; // [rsp+A8h] [rbp-348h]
  __int64 v140; // [rsp+C8h] [rbp-328h]
  __int64 v141; // [rsp+D8h] [rbp-318h]
  NTSTATUS Status; // [rsp+F8h] [rbp-2F8h]
  char v143; // [rsp+FCh] [rbp-2F4h] BYREF
  char v144; // [rsp+FDh] [rbp-2F3h]
  unsigned __int16 v145; // [rsp+FEh] [rbp-2F2h]
  char v146; // [rsp+100h] [rbp-2F0h]
  char v147; // [rsp+101h] [rbp-2EFh]
  char v148; // [rsp+102h] [rbp-2EEh]
  int v149[2]; // [rsp+108h] [rbp-2E8h]
  unsigned int v150; // [rsp+110h] [rbp-2E0h]
  __int64 v151; // [rsp+118h] [rbp-2D8h]
  char v152; // [rsp+120h] [rbp-2D0h]
  char v153; // [rsp+121h] [rbp-2CFh]
  char v154[6]; // [rsp+122h] [rbp-2CEh] BYREF
  void *Src[2]; // [rsp+128h] [rbp-2C8h] BYREF
  __int64 v156; // [rsp+138h] [rbp-2B8h] BYREF
  __int64 v157[2]; // [rsp+140h] [rbp-2B0h]
  PVOID Bcb[2]; // [rsp+150h] [rbp-2A0h] BYREF
  __int128 v159; // [rsp+160h] [rbp-290h] BYREF
  int v160[2]; // [rsp+170h] [rbp-280h]
  int v161; // [rsp+178h] [rbp-278h]
  int v162[2]; // [rsp+180h] [rbp-270h]
  __int64 v163; // [rsp+188h] [rbp-268h]
  __int64 *v164; // [rsp+190h] [rbp-260h]
  PVOID v165; // [rsp+198h] [rbp-258h]
  PIRP Irp; // [rsp+1A0h] [rbp-250h]
  __int16 v167; // [rsp+1ACh] [rbp-244h]
  __int64 v168; // [rsp+1B0h] [rbp-240h]
  __int64 CurrentThread; // [rsp+1B8h] [rbp-238h]
  UNICODE_STRING LinkName; // [rsp+1C0h] [rbp-230h] BYREF
  __m128i v171; // [rsp+1D0h] [rbp-220h] BYREF
  _DWORD v172[2]; // [rsp+1E0h] [rbp-210h] BYREF
  unsigned int v173; // [rsp+1E8h] [rbp-208h]
  unsigned int v174; // [rsp+1ECh] [rbp-204h]
  unsigned int v175; // [rsp+1F0h] [rbp-200h]
  int v176; // [rsp+1F8h] [rbp-1F8h]
  int v177; // [rsp+200h] [rbp-1F0h]
  char *v178; // [rsp+208h] [rbp-1E8h]
  _BYTE *v179; // [rsp+210h] [rbp-1E0h]
  __int64 v180; // [rsp+218h] [rbp-1D8h] BYREF
  PVOID v181; // [rsp+220h] [rbp-1D0h]
  __int64 v182[2]; // [rsp+228h] [rbp-1C8h] BYREF
  _BYTE *v183; // [rsp+238h] [rbp-1B8h]
  unsigned __int16 *v184; // [rsp+240h] [rbp-1B0h]
  _FILE_OBJECT *v185; // [rsp+248h] [rbp-1A8h]
  UNICODE_STRING FileName; // [rsp+250h] [rbp-1A0h] BYREF
  int v187[2]; // [rsp+260h] [rbp-190h] BYREF
  PVOID v188; // [rsp+268h] [rbp-188h]
  __int64 v189; // [rsp+270h] [rbp-180h]
  __int64 v190; // [rsp+278h] [rbp-178h]
  BOOL v191; // [rsp+280h] [rbp-170h]
  __int128 v192; // [rsp+288h] [rbp-168h]
  __int128 v193; // [rsp+298h] [rbp-158h]
  int v194; // [rsp+2A8h] [rbp-148h] BYREF
  PVOID P[3]; // [rsp+2B0h] [rbp-140h] BYREF
  __int128 v196; // [rsp+2C8h] [rbp-128h]
  void *v197[2]; // [rsp+2D8h] [rbp-118h]
  __int64 v198; // [rsp+2E8h] [rbp-108h]
  __int64 v199; // [rsp+2F0h] [rbp-100h]
  char *v200; // [rsp+2F8h] [rbp-F8h]
  __int64 **Lcb; // [rsp+300h] [rbp-F0h]
  char *v202; // [rsp+308h] [rbp-E8h]
  PSECURITY_DESCRIPTOR v203; // [rsp+310h] [rbp-E0h]
  WCHAR *v204; // [rsp+318h] [rbp-D8h]
  WCHAR *v205; // [rsp+320h] [rbp-D0h]
  char *v206; // [rsp+328h] [rbp-C8h]
  PVOID v207; // [rsp+330h] [rbp-C0h]
  _QWORD v208[14]; // [rsp+338h] [rbp-B8h] BYREF

  v163 = a4;
  v151 = a3;
  Irp = a2;
  v6 = a1;
  *(_QWORD *)v149 = a1;
  v189 = a1;
  v199 = a3;
  CurrentThread = a5;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = *(_QWORD *)(a5 + 72);
  v168 = v8;
  *(_OWORD *)Src = 0LL;
  v171 = 0LL;
  v188 = 0LL;
  v165 = 0LL;
  v143 = 0;
  FileObject = CurrentStackLocation->Parameters.SetFile.FileObject;
  v185 = FileObject;
  *(_OWORD *)v182 = 0LL;
  v180 = 0LL;
  v148 = 10;
  v175 = 0;
  *(_QWORD *)v187 = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)v162 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 232);
  }
  else
  {
    v11 = 0LL;
  }
  v146 = 0;
  memset(v208, 0, sizeof(v208));
  v184 = 0LL;
  v147 = 0;
  v12 = *(_QWORD *)(v6 + 104);
  if ( CurrentStackLocation->Parameters.Create.Options == 11 )
  {
    v150 = **(_BYTE **)(v12 + 24) != 0;
  }
  else
  {
    v150 = **(_DWORD **)(v12 + 24);
    if ( (v150 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF3292u);
      }
      return 3221225659LL;
    }
  }
  *(_OWORD *)v157 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v159 = 0LL;
  v156 = v6;
  v13 = *(_QWORD *)(a4 + 184);
  v157[0] = v13;
  v181 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v125 = 996007;
    goto LABEL_349;
  }
  v14 = *(_DWORD *)(v13 + 176);
  if ( (v14 & 0x10000000) != 0 || *(_BYTE *)(a5 + 88) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xF32B4u);
    }
    return 3221225658LL;
  }
  if ( v14 < 0 )
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v190 = *(_QWORD *)(v151 + 248) + 32LL;
      McTemplateU0ppwwpiw_EtwWriteTransfer(*(unsigned __int16 *)(a5 + 16) >> 1, &fileinfo_c12989, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      v38 = -1073741790;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF32CAu);
      return v38;
    }
    return (unsigned int)-1073741790;
  }
  if ( !v8
    || (*(_DWORD *)(v8 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
  {
    v124 = *(_QWORD *)(v13 + 328);
    if ( v124 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v124 + 136), 1u);
      v13 = v157[0];
    }
    if ( !v11 )
    {
      v11 = 1LL;
    }
    v127 = TxfLinksVisibleToTransaction(v6, v13, v11, 0LL, 0);
    v13 = v157[0];
    v128 = *(_QWORD *)(v157[0] + 328);
    if ( v128 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v128 + 136));
      v13 = v157[0];
    }
    if ( !v127 )
    {
      if ( (*(_DWORD *)(v6 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v129 = *(_QWORD *)(v151 + 248);
        v130 = *(_WORD *)(v129 + 6);
        if ( v130 > 0x40u || (v130 & 1) != 0 )
        {
          v130 = 0;
        }
        v190 = v129 + 32;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v151 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 16) >> 1,
          &fileinfo_c13049,
          KeGetCurrentThread(),
          v151,
          CompletionRoutine,
          *(_QWORD *)(v151 + 7880),
          v130 >> 1,
          v129 + 32,
          *(_QWORD *)(v163 + 184),
          *(_QWORD *)(*(_QWORD *)(v163 + 184) + 8LL),
          *(unsigned __int16 *)(a5 + 16) >> 1,
          *(_QWORD *)(a5 + 24),
          0);
      }
      if ( NtfsStatusDebugFlags )
      {
        v38 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3308u);
        return v38;
      }
      return (unsigned int)-1073741790;
    }
    if ( !FileObject )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v125 = 996115;
      goto LABEL_349;
    }
  }
  if ( v8 )
  {
    Bcb[0] = *(PVOID *)(v8 + 24);
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v125 = 996133;
LABEL_349:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v125);
    return 3221225485LL;
  }
  v15 = Irp;
  if ( byte_140099DD2 || NtfsEffectiveMode((__int64)Irp) != 1 || (*(_WORD *)(a5 + 104) & 0x310) != 0 )
  {
    v16 = v163;
  }
  else
  {
    v194 = 0;
    v172[0] = 0;
    if ( (*(_DWORD *)(v6 + 12) & 0x20) == 0 )
    {
      PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
      *(_QWORD *)(v6 + 200) = PoolWithTag;
      *(_DWORD *)(v6 + 12) |= 0x20u;
      SeCaptureSubjectContext(PoolWithTag);
    }
    v132 = *(_QWORD *)(v6 + 392);
    if ( v132 )
    {
      v133 = *(_QWORD *)(v132 + 232);
    }
    else
    {
      v133 = 0LL;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    v16 = v163;
    if ( !(unsigned __int8)TxfAccessCheck(
                             (_LIST_ENTRY *)v6,
                             v133,
                             *(_QWORD *)(v163 + 184),
                             *(_QWORD *)(v6 + 200),
                             0,
                             0,
                             0x100u,
                             0,
                             0LL,
                             (__int64)FileObjectGenericMapping,
                             1,
                             (__int64)&v194,
                             0LL,
                             (__int64)v172,
                             0LL) )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryHardLinkWithNoAccessFailed(v151);
      }
      if ( (*(_DWORD *)(v6 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v135 = *(_QWORD *)(v151 + 248);
        v136 = *(_WORD *)(v135 + 6);
        if ( v136 > 0x40u || (v136 & 1) != 0 )
        {
          v136 = 0;
        }
        v190 = v135 + 32;
        LODWORD(v141) = v172[0];
        LODWORD(v140) = *(unsigned __int16 *)(a5 + 16) >> 1;
        LODWORD(v139) = v136 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v151 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          (unsigned int)v140,
          &fileinfo_c13146,
          KeGetCurrentThread(),
          v151,
          CompletionRoutine,
          *(_QWORD *)(v151 + 7880),
          v139,
          v135 + 32,
          *(_QWORD *)(v163 + 184),
          *(_QWORD *)(*(_QWORD *)(v163 + 184) + 8LL),
          v140,
          *(_QWORD *)(a5 + 24),
          v141);
      }
      if ( NtfsStatusDebugFlags )
      {
        v38 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3368u);
        return v38;
      }
      return (unsigned int)-1073741790;
    }
    v15 = Irp;
  }
  if ( (*(_DWORD *)(v6 + 12) & 1) == 0 )
  {
    return NtfsPostRequest((char *)v6, v15, 0LL, 0);
  }
  if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
  {
    BYTE1(v159) |= 1u;
  }
  *(_DWORD *)(v6 + 264) = *(_DWORD *)(a5 + 100);
  v17 = *(_QWORD *)(v16 + 184);
  v18 = *(_QWORD *)(v17 + 296);
  if ( v18 && *(_DWORD *)(v18 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption(v6, v17, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(v6);
  }
  if ( FileObject )
  {
    v198 = 0LL;
    FsContext = (__int64 *)FileObject->FsContext;
    *(_QWORD *)v160 = FsContext;
    v164 = FsContext;
    if ( FsContext )
    {
      FsContext2 = FileObject->FsContext2;
      v179 = FsContext2;
      v21 = FsContext[24];
      v198 = v21;
      v183 = FsContext2;
      v22 = *(_DWORD *)(v21 + 4);
      if ( (v22 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v22 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(v6, 0xC000026E, 0LL, 0LL, 0LL);
      }
      if ( FsContext2 )
      {
        v23 = (unsigned __int8)FsContext2[88];
      }
      else
      {
        v23 = 5;
      }
    }
    else
    {
      v21 = 0LL;
      v198 = 0LL;
      FsContext2 = 0LL;
      v179 = 0LL;
      v183 = 0LL;
      v23 = 1;
    }
    v172[1] = v23;
    if ( v23 != 3 || Bcb[0] && v21 != *((_QWORD *)Bcb[0] + 24) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC000000D, 0xF48E2u);
      }
      NtfsRaiseStatusInternal(v6, 0xC000000D, 0LL, 0LL, 1001698LL);
    }
    if ( (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC000000D, 0xF48EDu);
      }
      NtfsRaiseStatusInternal(v6, 0xC000000D, 0LL, 0LL, 1001709LL);
    }
    if ( (*((_DWORD *)FsContext2 + 2) & 0x10) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC0190001, 0xF48FBu);
      }
      NtfsRaiseStatusInternal(v6, 0xC0190001, 0LL, 0LL, 1001723LL);
    }
    Length = FileObject->FileName.Length;
    MaximumLength = FileObject->FileName.MaximumLength;
    FileObject->FileName.Length = MaximumLength;
    v26 = (__m128i)FileObject->FileName;
    v171 = v26;
    Buffer = FileObject->FileName.Buffer;
    v28 = Length + 2;
    if ( Buffer[(unsigned __int64)Length >> 1] != 92 )
    {
      v28 = Length;
    }
    v29 = MaximumLength - v28;
    v145 = v29;
    LOWORD(Src[0]) = v29;
    WORD1(Src[0]) = v29;
    v30 = (PWCH)((char *)Buffer + v28);
    Src[1] = v30;
    v185->FileName.Length = Length;
    v31 = v29;
    *(_QWORD *)&v196 = _mm_srli_si128(v26, 8).m128i_u64[0];
  }
  else
  {
    v77 = *(_QWORD *)(*(_QWORD *)(v6 + 104) + 24LL);
    FsContext = (__int64 *)Bcb[0];
    *(PVOID *)v160 = Bcb[0];
    v164 = (__int64 *)Bcb[0];
    v179 = 0LL;
    v183 = 0LL;
    v31 = *(_WORD *)(v77 + 16);
    v145 = v31;
    LOWORD(Src[0]) = v31;
    WORD1(Src[0]) = v31;
    v30 = (PWCH)(v77 + 20);
    Src[1] = (void *)(v77 + 20);
    v171.m128i_i32[0] = 0;
    *(_QWORD *)&v196 = 0LL;
    v171.m128i_i64[1] = 0LL;
  }
  v197[0] = v30;
  if ( v31 > 0x1FEu )
  {
    goto LABEL_52;
  }
  v173 = 0;
  v32 = 1;
  v152 = 1;
  v33 = 1;
  v144 = 1;
  if ( v31 && (v31 & 1) == 0 )
  {
    v34 = v31 >> 1;
    v35 = 0;
    v173 = 0;
    while ( v35 < v34 )
    {
      v167 = 0;
      v36 = v30[v35];
      v167 = v36;
      if ( (unsigned __int16)v36 <= 0xFFu
        && ((v36 & 0x80u) != 0LL ? (v37 = 1) : (v37 = (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v36) & 4) != 0), !v37)
        || (_DWORD)v36 == 58
        || (_DWORD)v36 == 92 )
      {
        v33 = 0;
        v144 = 0;
        break;
      }
      if ( (_DWORD)v36 != 46 )
      {
        v32 = 0;
      }
      v152 = v32;
      v173 = ++v35;
    }
    if ( v32 && v34 - 1 <= 1 )
    {
      v33 = 0;
      v144 = 0;
    }
    if ( !v33 )
    {
      goto LABEL_52;
    }
    v39 = FsContext[23];
    if ( (*(_DWORD *)(v39 + 4) & 0x100) != 0 && FsContext != *(__int64 **)(v151 + 32) )
    {
      if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v98 = *(_QWORD *)(v151 + 248);
        v99 = *(unsigned __int16 *)(v98 + 6);
        if ( v99 > 0x40 || (v99 & 1) != 0 )
        {
          v100 = 0;
          LODWORD(v163) = 0;
          LOWORD(v99) = 0;
        }
        else
        {
          v100 = *(_WORD *)(v98 + 6);
          LODWORD(v163) = v100;
        }
        *(_QWORD *)&v192 = v100;
        *((_QWORD *)&v192 + 1) = v98 + 32;
        *(_OWORD *)v197 = v192;
        CurrentThread = (__int64)KeGetCurrentThread();
        LODWORD(v140) = LOWORD(Src[0]) >> 1;
        LODWORD(v139) = (unsigned __int16)v99 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v151 + 7872) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          (unsigned int)v140,
          &fileinfo_c13242,
          CurrentThread,
          v151,
          CompletionRoutine,
          *(_QWORD *)(v151 + 7880),
          v139,
          v98 + 32,
          v39,
          *(_QWORD *)(v39 + 8),
          v140,
          Src[1]);
      }
      v38 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF33C7u);
      }
      goto LABEL_53;
    }
    if ( *(int *)(v39 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v39 + 320) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Src, 0LL) < 0 )
      {
        if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v101 = *(_QWORD *)(v151 + 248);
          v102 = *(unsigned __int16 *)(v101 + 6);
          if ( v102 > 0x40 || (v102 & 1) != 0 )
          {
            v103 = 0;
            v149[0] = 0;
            LOWORD(v102) = 0;
          }
          else
          {
            v103 = *(_WORD *)(v101 + 6);
            v149[0] = v103;
          }
          *(_QWORD *)&v193 = v103;
          *((_QWORD *)&v193 + 1) = v101 + 32;
          v196 = v193;
          Irp = (PIRP)KeGetCurrentThread();
          v104 = v164[23];
          LODWORD(v141) = *(_DWORD *)(*(_QWORD *)(v104 + 320) + 132LL);
          LODWORD(v140) = LOWORD(Src[0]) >> 1;
          LODWORD(v139) = (unsigned __int16)v102 >> 1;
          LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v151 + 7872) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v140,
            &fileinfo_c13268,
            Irp,
            v151,
            CompletionRoutine,
            *(_QWORD *)(v151 + 7880),
            v139,
            v101 + 32,
            v104,
            *(_QWORD *)(v104 + 8),
            v140,
            Src[1],
            v141);
        }
        v38 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_53;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF33E2u);
        Status = STATUS_ACCESS_DENIED;
        goto LABEL_320;
      }
      v30 = (PWCH)Src[1];
      v197[0] = Src[1];
      v40 = (unsigned __int16)Src[0];
      v145 = (unsigned __int16)Src[0];
      *(_QWORD *)&v196 = v171.m128i_i64[1];
      FsContext = v164;
      *(_QWORD *)v160 = v164;
      v179 = v183;
    }
    else
    {
      v40 = v145;
    }
    if ( (*(_DWORD *)(v6 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v6, (__int64)FsContext, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(v6, FsContext[23], (__int64)FsContext, 66) )
      {
        *(_DWORD *)(v6 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(v6, 0xC00000D8, 0LL, 0LL, 996347LL);
      }
      if ( (FsContext[25] & 0x200) != 0 )
      {
        NtfsSnapshotScb((_QWORD *)v6, (__int64)FsContext);
      }
    }
    v41 = FsContext[23];
    if ( !*(_WORD *)(v41 + 188) )
    {
      v38 = -1073741738;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_53;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xF3419u);
      Status = STATUS_DELETE_PENDING;
      goto LABEL_320;
    }
    if ( *(_QWORD *)v162 )
    {
      if ( FsContext == Bcb[0] )
      {
        goto LABEL_156;
      }
      TxfPrepareFileForTxfLogging(v6, *(PERESOURCE *)(v6 + 392), v41, 0LL, 0LL, 0, 1, 0);
    }
    if ( FsContext != Bcb[0] )
    {
      BYTE2(v159) |= 0x10u;
      v42 = FsContext[23];
      if ( (*(_DWORD *)(v42 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(v6, v42, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v38 = -1073741183;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_53;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xF346Fu);
          Status = STATUS_DIRECTORY_IS_A_REPARSE_POINT;
          goto LABEL_320;
        }
      }
      goto LABEL_67;
    }
LABEL_156:
    if ( v40 == *(_WORD *)(v8 + 72) && !memcmp(v30, *(const void **)(v8 + 80), v40) )
    {
      if ( (v150 & 1) != 0 )
      {
        v38 = 0;
        Status = 0;
      }
      else
      {
        v38 = -1073741771;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_53;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xF3450u);
        Status = STATUS_OBJECT_NAME_COLLISION;
      }
      goto LABEL_320;
    }
LABEL_67:
    if ( !*((_WORD *)FsContext + 328) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        v6,
        FsContext[23],
        (__int64)FsContext,
        0,
        0LL,
        0LL,
        (_OWORD *)FsContext + 41);
    }
    if ( !NtfsAllowMaximumSupportedHardLinks && *(_WORD *)(v157[0] + 190) >= 0x400u )
    {
      v38 = -1073741211;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_53;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000265, 0xF3486u);
      Status = STATUS_TOO_MANY_LINKS;
      goto LABEL_320;
    }
    v43 = *(_DWORD *)(a5 + 4);
    v44 = (v43 & 1) != 0 && ((v43 & 0x4000000) != 0 || (*(_DWORD *)(FsContext[23] + 16) & 0x400) == 0);
    v191 = v44;
    v45 = v145;
    v46 = v145 + 66;
    v174 = v46;
    if ( v145 != -66 )
    {
      if ( v46 > 0xFFFF )
      {
        IndexEntry = 0;
        v51 = *(_QWORD *)v149;
LABEL_81:
        v153 = IndexEntry;
        LOBYTE(v159) = v159 & 0xDF | (32 * (IndexEntry & 1));
        v38 = TxfCheckTargetForRename(v51, (__int64)Src, (__int64)FsContext);
        Status = v38;
        if ( v38 )
        {
          goto LABEL_191;
        }
        if ( (v159 & 0x20) == 0 )
        {
          goto LABEL_83;
        }
        v93 = *(_QWORD **)v187;
        v94 = *(_QWORD *)v187 + 16LL;
        if ( (v150 & 1) == 0 )
        {
          v38 = -1073741771;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_190;
          }
          v92 = 996548;
          goto LABEL_189;
        }
        if ( NtfsCheckLinkForNewLink(
               v157[0],
               *(_QWORD *)v187 + 16LL,
               **(_QWORD **)v187,
               (const void **)Src,
               (__int64)&v159) )
        {
          v38 = 0;
          Status = 0;
        }
        else
        {
          v148 = *(_BYTE *)(v94 + 65);
          if ( (BYTE1(v159) & 1) != 0 )
          {
            v106 = *((unsigned __int16 *)Bcb[0] + 328);
            v107 = v106 + v45 + 2;
            v175 = v107;
            if ( v107 > 0xFFFE )
            {
              v38 = -1073741562;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_190;
              }
              v92 = 996619;
              goto LABEL_189;
            }
            LOWORD(v180) = v106 + v45 + 2;
            WORD1(v180) = v180;
            v108 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v107, 'FFtN');
            v206 = v108;
            v181 = v108;
            memmove(v108, *((const void **)Bcb[0] + 83), *((unsigned __int16 *)Bcb[0] + 328));
            v109 = *((unsigned __int16 *)Bcb[0] + 328);
            v110 = &v108[v109];
            v178 = &v108[v109];
            if ( (_DWORD)v109 == 2 )
            {
              LOWORD(v180) = v107 - 2;
            }
            else
            {
              *(_WORD *)v110 = 92;
              v110 += 2;
              v178 = v110;
            }
            v182[1] = (__int64)v110;
            v51 = *(_QWORD *)v149;
            v93 = *(_QWORD **)v187;
          }
          else
          {
            v110 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v45, 'FFtN');
            v200 = v110;
            v182[1] = (__int64)v110;
            v181 = v110;
            WORD1(v182[0]) = v45;
            LOWORD(v180) = v45;
          }
          WORD1(v182[0]) = v145;
          LOWORD(v182[0]) = v145;
          memmove(v110, (const void *)(v94 + 66), v145);
          if ( (BYTE1(v159) & 2) != 0 )
          {
            if ( *(_QWORD *)v162 )
            {
              v154[0] = 1;
              v146 = 1;
              v56 = *(_LIST_ENTRY **)v149;
              Lcb = (__int64 **)NtfsCreateLcb(
                                  *(__int64 *)v149,
                                  *(__int64 *)v160,
                                  v157[0],
                                  (const void **)v182,
                                  *(_BYTE *)(v94 + 65),
                                  v154);
              Status = TxfPrepareFileForPotentialTxLinkDelete(*(__int64 *)v149, Lcb);
              if ( Status < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Status < 0xFFFFFFED
                  && Status != STATUS_MORE_PROCESSING_REQUIRED
                  && Status != STATUS_END_OF_FILE
                  && (unsigned int)(Status + 2147483643) > 1
                  && Status != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v149, Status, 0xF357Eu);
                }
                ExRaiseStatus(Status);
              }
              v184 = (unsigned __int16 *)v208;
              v208[1] = &v208[4];
              v208[3] = &v208[7];
              LODWORD(v208[0]) = 1572864;
              LODWORD(v208[2]) = 3407872;
              v147 = *(_BYTE *)(*(_QWORD *)(v168 + 192) + 65LL);
              TxfRemoveLink(*(__int64 *)v149, v157[0], v168, (unsigned __int16 *)v208, 0LL);
            }
            else
            {
              v56 = *(_LIST_ENTRY **)v149;
              NtfsRemoveLink(*(__int64 *)v149, v157[0], *(__int64 *)v160, (const void **)v182, 0LL, 0LL);
              ++WORD2(v159);
            }
            *(_DWORD *)(v157[0] + 4) &= ~0x4000u;
            v157[1] = v157[0];
            v197[0] = Src[1];
            v54 = (unsigned __int16)Src[0];
            v53 = v171.m128i_i64[1];
            FsContext = v164;
            *(_QWORD *)v160 = v164;
            v55 = v183;
            goto LABEL_84;
          }
          CompletionRoutinea = (POPLOCK_WAIT_COMPLETE_ROUTINE)v94;
          FsContext = *(__int64 **)v160;
          v38 = NtfsRemoveSupersededTarget(
                  v51,
                  *(__int64 *)v162,
                  *(__int64 *)v160,
                  v93,
                  (__int64)CompletionRoutinea,
                  v157[0],
                  Irp,
                  CurrentThread,
                  (v150 & 2) != 0,
                  (v150 & 0x40) != 0,
                  (const void **)v182,
                  (__int64)&v156);
          Status = v38;
          if ( !v38 )
          {
LABEL_83:
            v53 = v196;
            v54 = v145;
            v55 = v179;
            v56 = *(_LIST_ENTRY **)v149;
LABEL_84:
            if ( (!v55 || (*((_DWORD *)v55 + 1) & 8) == 0) && ((BYTE1(v159) & 1) == 0 || v53) )
            {
              goto LABEL_88;
            }
            v95 = v54;
            v96 = *((unsigned __int16 *)FsContext + 328);
            v97 = v96 + v54 + 2;
            v175 = v97;
            if ( v97 <= 0xFFFE )
            {
              v171.m128i_i16[0] = v96 + v54 + 2;
              v171.m128i_i16[1] = v171.m128i_i16[0];
              v111 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v97, 'FFtN');
              v202 = v111;
              v171.m128i_i64[1] = (__int64)v111;
              v188 = v111;
              memmove(v111, *(const void **)(*(_QWORD *)v160 + 664LL), *(unsigned __int16 *)(*(_QWORD *)v160 + 656LL));
              v112 = *(unsigned __int16 *)(*(_QWORD *)v160 + 656LL);
              v113 = &v111[v112];
              v178 = &v111[v112];
              if ( (_DWORD)v112 == 2 )
              {
                v171.m128i_i16[0] = v97 - 2;
              }
              else
              {
                *(_WORD *)v113 = 92;
                v113 += 2;
                v178 = v113;
              }
              memmove(v113, v197[0], v95);
              v56 = *(_LIST_ENTRY **)v149;
LABEL_88:
              if ( Bcb[1] )
              {
                CcUnpinData(Bcb[1]);
                Bcb[1] = 0LL;
              }
              v57 = CurrentThread;
              NtfsCheckIndexForAddOrDelete(
                (__int64)v56,
                (__int64)Irp,
                *(_QWORD *)(*(_QWORD *)v160 + 184LL),
                2u,
                CurrentThread);
              v176 = 0x400000;
              v58 = *(_QWORD *)(v163 + 184);
              v168 = 0LL;
              if ( (*(_DWORD *)(v57 + 4) & 0x20) != 0 )
              {
                v176 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v58, 0LL);
              }
              else
              {
                v168 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                v59 = *(_QWORD *)(v58 + 104);
                v60 = *(_WORD *)(v59 + 4);
                if ( (v60 & 7) == 0 )
                {
                  goto LABEL_95;
                }
                _m_prefetchw((const void *)(v59 + 4));
                v61 = *(_WORD *)(v59 + 4);
                do
                {
                  v62 = v61;
                  v61 = _InterlockedCompareExchange16((volatile signed __int16 *)(v59 + 4), v61 & 0xFFF8, v61);
                }
                while ( v62 != v61 );
                if ( (v61 & 7) != 0 )
                {
                  v63 = v168;
                  if ( (v61 & 2) != 0 )
                  {
                    *(_QWORD *)(v58 + 136) = v168;
                  }
                  if ( (v61 & 4) != 0 )
                  {
                    *(_QWORD *)(v58 + 144) = v63;
                  }
                  if ( (v61 & 1) != 0
                    && ((dword_140099DC4 & 1) == 0 || (v61 & 6) != 0 || (*(_DWORD *)(v58 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v58 + 192) = v63;
                  }
                }
                else
                {
LABEL_95:
                  v63 = v168;
                }
                if ( (v60 & 4) == 0 )
                {
                  *(_QWORD *)(v58 + 144) = v63;
                }
                v176 = 6291456;
              }
              if ( (*(_DWORD *)(v57 + 4) & 0x600000) != 0x600000 )
              {
                _InterlockedOr((volatile signed __int32 *)(v57 + 4), 0x600000u);
              }
              v64 = v164;
              NtfsAddLink((__int64)v56, 0, 0, (__int64)v164, v157[0], (__int64)v165, 0LL, &v143, 0LL, 0LL, 0LL, 0LL);
              if ( *(_QWORD *)v162 )
              {
                v114 = *(_DWORD *)(CurrentThread + 4);
                if ( v146 )
                {
                  v116 = (v114 & 1) != 0 && ((v114 & 0x4000000) != 0 || (*(_DWORD *)(v64[23] + 16) & 0x400) == 0);
                  TxfAddLinkForRename(
                    v56,
                    (_QWORD *)Bcb[0],
                    v64,
                    (__int64)v165,
                    v147,
                    v143,
                    v184,
                    0LL,
                    0LL,
                    v116,
                    v157[0]);
                }
                else
                {
                  v115 = (v114 & 1) != 0 && ((v114 & 0x4000000) != 0 || (*(_DWORD *)(v64[23] + 16) & 0x400) == 0);
                  TxfAddHardLink(v56, v64, (__int64)v165, v143, 0LL, 0LL, v115, v157[0]);
                }
              }
              if ( v64 == Bcb[0] || *(_BYTE *)(v64[23] + 38) == *(_BYTE *)(v157[0] + 38) || (v150 & 8) != 0 )
              {
LABEL_104:
                --WORD2(v159);
                v65 = v64[23];
                *(_QWORD *)v162 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                v66 = *(_QWORD *)(v65 + 104);
                v67 = *(_WORD *)(v66 + 4);
                if ( (v67 & 7) == 0 )
                {
                  goto LABEL_108;
                }
                _m_prefetchw((const void *)(v66 + 4));
                v68 = *(_WORD *)(v66 + 4);
                do
                {
                  v69 = v68;
                  v68 = _InterlockedCompareExchange16((volatile signed __int16 *)(v66 + 4), v68 & 0xFFF8, v68);
                }
                while ( v69 != v68 );
                if ( (v68 & 7) != 0 )
                {
                  v70 = *(_QWORD *)v162;
                  if ( (v68 & 2) != 0 )
                  {
                    *(_QWORD *)(v65 + 136) = *(_QWORD *)v162;
                  }
                  if ( (v68 & 4) != 0 )
                  {
                    *(_QWORD *)(v65 + 144) = v70;
                  }
                  if ( (v68 & 1) != 0
                    && ((dword_140099DC4 & 1) == 0 || (v68 & 6) != 0 || (*(_BYTE *)(v65 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v65 + 192) = v70;
                  }
                }
                else
                {
LABEL_108:
                  v70 = *(_QWORD *)v162;
                }
                if ( (v67 & 2) == 0 )
                {
                  *(_QWORD *)(v65 + 136) = v70;
                }
                if ( (v67 & 4) == 0 )
                {
                  *(_QWORD *)(v65 + 144) = v70;
                }
                if ( (v67 & 1) == 0 )
                {
                  *(_QWORD *)(v65 + 192) = v70;
                }
                *(_DWORD *)(v65 + 4) |= 0x10u;
                *(_DWORD *)(v65 + 184) |= 0xA0000010;
                v71 = (unsigned __int16 *)v164;
                v6 = *(_QWORD *)v149;
                if ( (BYTE1(v159) & 2) != 0 )
                {
                  NtfsReplaceLinkInDir(
                    *(_LIST_ENTRY **)v149,
                    (__int64)v164,
                    v157[0],
                    (const void **)Src,
                    v143,
                    (const void **)v182,
                    v148);
                }
                v72 = NtfsTelemetryGuard(0x200u);
                v73 = v151;
                if ( v72 )
                {
                  NtfsTelemetryHardLink(v151, (unsigned __int16 *)Src, v185);
                }
                if ( (BYTE1(v159) & 1) == 0 )
                {
LABEL_120:
                  v74 = v163;
                  if ( (*(_DWORD *)(v73 + 4) & 0x80000) != 0 )
                  {
                    v75 = v165;
                    if ( (*((_BYTE *)v165 + 65) & 3) == 2 )
                    {
                      v75 = 0LL;
                    }
                    NtfsPostUsnChangeWithOverrideOption(v6, v163, -2147418112, 0, 0LL, 0LL, (__int64)v75);
                    if ( *(_QWORD *)(v6 + 232) )
                    {
                      NtfsCheckpointCurrentTransaction(v6);
                      *(_DWORD *)(*(_QWORD *)(v74 + 184) + 4LL) &= ~0x4000u;
                      v71 = (unsigned __int16 *)v164;
                    }
                    v73 = v151;
                  }
                  FsRtlCheckOplockEx((POPLOCK)v71 + 11, Irp, 0x10u, 0LL, 0LL, 0LL);
                  *(_WORD *)(v157[0] + 190) -= WORD2(v159);
                  *(_WORD *)(v157[0] + 188) -= WORD2(v159);
                  if ( v157[1] && !*(_WORD *)(v157[1] + 188) && *(_QWORD *)(v157[1] + 120) )
                  {
                    NtfsDereferenceQuotaControlBlock(v73, (PVOID *)(v157[1] + 120), 0);
                  }
                  v76 = v157[0];
                  if ( !*(_QWORD *)(v157[0] + 208) )
                  {
                    NtfsLoadSecurityDescriptor((_LIST_ENTRY *)v6, v157[0]);
                    v76 = v157[0];
                  }
                  v203 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v76 + 208) + 28LL);
                  if ( !SeAuditingHardLinkEventsWithContext(1u, v203, 0LL) )
                  {
                    v38 = Status;
                    goto LABEL_320;
                  }
                  P[0] = 0LL;
                  *(_QWORD *)&FileName.Length = 0LL;
                  *(_QWORD *)&LinkName.Length = 0LL;
                  v150 = 0;
                  P[1] = 0LL;
                  FileName.Buffer = 0LL;
                  LinkName.Buffer = 0LL;
                  v80 = (_FILE_OBJECT *)(CurrentThread + 16);
                  v81 = *(_WORD *)(CurrentThread + 16);
                  if ( !v81 )
                  {
                    NtfsBuildNormalizedNameWithTxfIsolation(v6, *(_QWORD *)(v74 + 184), 0LL, 0, 0LL, 0LL, P);
                    v80 = (_FILE_OBJECT *)P;
                    v81 = (unsigned __int16)P[0];
                  }
                  v185 = v80;
                  v82 = *(unsigned __int16 *)(v151 + 7856) + v81;
                  v150 = v82;
                  if ( v82 > 0xFFFE )
                  {
                    v38 = -1073741562;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3758u);
                    }
                  }
                  else
                  {
                    v204 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v82, 'FFtN');
                    FileName.Buffer = v204;
                    FileName.MaximumLength = v82;
                    FileName.Length = v82;
                    v83 = v151;
                    memmove(v204, *(const void **)(v151 + 7864), *(unsigned __int16 *)(v151 + 7856));
                    memmove(
                      (char *)FileName.Buffer + *(unsigned __int16 *)(v83 + 7856),
                      v80->DeviceObject,
                      (unsigned __int16)v80->Type);
                    v84 = LOWORD(Src[0]);
                    v85 = *(unsigned __int16 *)(v151 + 7856) + 2 + LOWORD(Src[0]) + v71[328];
                    v150 = v85;
                    if ( v85 <= 0xFFFE )
                    {
                      v205 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v85, 'FFtN');
                      LinkName.Buffer = v205;
                      LinkName.MaximumLength = v85;
                      LinkName.Length = v85;
                      v86 = v151;
                      memmove(v205, *(const void **)(v151 + 7864), *(unsigned __int16 *)(v151 + 7856));
                      memmove(
                        (char *)LinkName.Buffer + *(unsigned __int16 *)(v86 + 7856),
                        *((const void **)v71 + 83),
                        v71[328]);
                      v87 = v71[328];
                      v88 = (char *)LinkName.Buffer + v87 + *(unsigned __int16 *)(v86 + 7856);
                      v178 = v88;
                      if ( (_DWORD)v87 == 2 )
                      {
                        LinkName.Length -= 2;
                      }
                      else
                      {
                        *(_WORD *)v88 = 92;
                        v88 += 2;
                        v178 = v88;
                      }
                      memmove(v88, Src[1], v84);
                      v90 = *(_QWORD *)(v74 + 528);
                      if ( v90 && (v91 = *(_QWORD *)(*(_QWORD *)(v90 + 64) + 24LL)) != 0 )
                      {
                        TxfSetupTransactionForAuditing(v89, v91);
                        SeAuditHardLinkCreationWithTransaction(
                          &FileName,
                          &LinkName,
                          1u,
                          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 528) + 64LL) + 24LL) + 256LL));
                      }
                      else
                      {
                        SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
                      }
                      v38 = Status;
                      goto LABEL_179;
                    }
                    v38 = -1073741562;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3765u);
                      Status = STATUS_NAME_TOO_LONG;
                      goto LABEL_179;
                    }
                  }
                  Status = STATUS_NAME_TOO_LONG;
LABEL_179:
                  if ( P[1] )
                  {
                    ExFreePoolWithTag(P[1], 0);
                  }
                  if ( LinkName.Buffer )
                  {
                    ExFreePoolWithTag(LinkName.Buffer, 0);
                  }
                  if ( FileName.Buffer )
                  {
                    ExFreePoolWithTag(FileName.Buffer, 0);
                  }
                  goto LABEL_320;
                }
                v78 = 0;
                v177 = 0;
                v79 = 0;
                if ( (BYTE1(v159) & 4) != 0 )
                {
                  if ( (BYTE1(v159) & 2) != 0 )
                  {
LABEL_138:
                    if ( v78 )
                    {
                      NtfsReportDirNotify(
                        v6,
                        (__int64)v71,
                        v73,
                        (unsigned __int16 *)&v171,
                        v171.m128i_u16[0] - LOWORD(Src[0]),
                        0LL,
                        v78,
                        v79,
                        *((_QWORD *)v71 + 23),
                        v157[0]);
                    }
                    goto LABEL_120;
                  }
                  v78 = 508;
                  v79 = 3;
                }
                else
                {
                  if ( (v159 & 0x20) != 0 )
                  {
                    LOBYTE(v79) = (*(_DWORD *)(v157[1] + 176) & 0x10000000) != 0;
                    NtfsReportDirNotify(
                      v6,
                      (__int64)v71,
                      v73,
                      (unsigned __int16 *)&v180,
                      (unsigned __int16)v180 - LOWORD(v182[0]),
                      0LL,
                      v79 + 1,
                      2,
                      *((_QWORD *)v71 + 23),
                      v157[1]);
                  }
                  v78 = 1;
                  v79 = 1;
                }
                v177 = v78;
                goto LABEL_138;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v151 + 10688), 1u);
              BYTE2(v159) |= 0x40u;
              v117 = *(unsigned __int8 *)(v157[0] + 38);
              v118 = v151;
              if ( (_BYTE)v117
                && (v119 = *(_QWORD *)(v151 + 8 * v117 + 10904)) != 0
                && (*(_DWORD *)(v119 + 4) & 0x40) != 0
                || (v120 = *(unsigned __int8 *)(v64[23] + 38), (_BYTE)v120)
                && (v121 = *(_QWORD *)(v151 + 8 * v120 + 10904)) != 0
                && (*(_DWORD *)(v121 + 4) & 0x80u) != 0 )
              {
LABEL_316:
                ExReleaseResourceLite((PERESOURCE)(v118 + 10688));
                BYTE2(v159) &= ~0x40u;
                goto LABEL_104;
              }
              v122 = (v150 & 0x10) != 0;
              v161 = v122;
              if ( (v150 & 0x20) != 0 )
              {
                v122 |= 2u;
                v161 = v122;
              }
              if ( (v150 & 0x80u) != 0 )
              {
                v122 |= 4u;
                v161 = v122;
              }
              if ( (v150 & 0x100) != 0 )
              {
                v122 |= 8u;
                v161 = v122;
              }
              v38 = NtfsChangeStorageReserveId((__int64)v56, (__int64)Irp, v157[0], CurrentThread, v120, v122);
              Status = v38;
              if ( !v38 )
              {
                v118 = v151;
                goto LABEL_316;
              }
LABEL_191:
              v6 = *(_QWORD *)v149;
              goto LABEL_320;
            }
            v38 = -1073741562;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_190:
              Status = v38;
              goto LABEL_191;
            }
            v92 = 996793;
LABEL_189:
            NtfsStatusTraceAndDebugInternal(0LL, v38, v92);
            goto LABEL_190;
          }
        }
        v6 = *(_QWORD *)v149;
        goto LABEL_320;
      }
      v47 = 0xFFFF;
      if ( 2 * v46 < 0xFFFF )
      {
        v47 = 2 * v46;
      }
      v174 = v47;
      v207 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 'AFtN');
      v165 = v207;
    }
    v48 = *(_QWORD *)(FsContext[23] + 8);
    v49 = v165;
    *(_QWORD *)v165 = v48;
    v49[32] = (unsigned __int8)((unsigned __int16)v45 >> 1);
    memmove(v49 + 33, v30, v45);
    v50 = (__int64)v49;
    FsContext = *(__int64 **)v160;
    v51 = *(_QWORD *)v149;
    IndexEntry = NtfsFindIndexEntry(*(_LIST_ENTRY **)v149, *(__int64 *)v160, v50, v44, 0LL, &Bcb[1], v187, 0LL);
    goto LABEL_81;
  }
  v144 = 0;
LABEL_52:
  v38 = -1073741773;
  if ( !NtfsStatusDebugFlags )
  {
LABEL_53:
    Status = v38;
    goto LABEL_320;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xF33AFu);
  Status = STATUS_OBJECT_NAME_INVALID;
LABEL_320:
  NtfsRenameCleanup((__int64)&v156);
  if ( v181 )
  {
    ExFreePoolWithTag(v181, 0);
  }
  if ( v188 )
  {
    ExFreePoolWithTag(v188, 0);
  }
  if ( v165 )
  {
    ExFreePoolWithTag(v165, 0);
  }
  if ( (v159 & 0x80u) != 0LL )
  {
    v126 = v151;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v151 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v157[1] + 28));
    ExReleasePushLockEx(v126 + 656, 0LL);
    v38 = Status;
  }
  if ( v184 == (unsigned __int16 *)v208 && (_QWORD *)v208[3] != &v208[7] )
  {
    ExFreePoolWithTag((PVOID)v208[3], 0);
  }
  if ( v38 == 259 || (v159 & 8) == 0 )
  {
    return v38;
  }
  NtfsTeardownStructures(v6, v157[1], 0LL, 0, 0LL);
  return v38;
}
