/*
 * XREFs of NtfsCreateNewFile @ 0x140249D90
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14004091C (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400F09BC (NtfsPostAsyncRepairRequest.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14013F150 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F894 (NtfsSetDesiredStorageClass.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsUpdateFcbTimestamps @ 0x140163E20 (NtfsUpdateFcbTimestamps.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsOpenAttribute @ 0x140182F80 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x14018F2C0 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAccessCheck @ 0x140190870 (NtfsAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140192830 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     TxfGetTransFileInfo @ 0x1401BD934 (TxfGetTransFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1401BFAE0 (TxfUseCurrentFileInfo.c)
 *     TxfGetCurrentFileInfo @ 0x1401C0230 (TxfGetCurrentFileInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401E70B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB7B0 (NtfsDecrementFcbCloseCount.c)
 *     NtfsEncryptionCreateCallback @ 0x1401F2B70 (NtfsEncryptionCreateCallback.c)
 *     NtfsInsertPrefixHashEntry @ 0x1402050C0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x14020BF10 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 *     NtfsCreateIndex @ 0x1402108F8 (NtfsCreateIndex.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefix @ 0x140218D10 (NtfsInsertPrefix.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D300 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsAddEa @ 0x140243180 (NtfsAddEa.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 *     NtfsAssignSecurity @ 0x14024D6AC (NtfsAssignSecurity.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14025174C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140257908 (TxfConvertMungedNameToTxfFileId.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140261F98 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        _WORD *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        __int64 a9,
        LONGLONG a10,
        struct _KTHREAD *a11)
{
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 result; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  __int16 v19; // dx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int16 v22; // cx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r9
  int v29; // ecx
  unsigned int CurrentFileInfo; // eax
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  unsigned __int16 v35; // r10
  signed int v36; // ebx
  _DWORD *v37; // rbx
  int v38; // ecx
  int v39; // edx
  unsigned int v40; // eax
  int v41; // ecx
  int v42; // ecx
  volatile signed __int32 *v43; // r14
  const void **v44; // rbx
  int v45; // edx
  unsigned int v46; // ecx
  struct _ERESOURCE *v47; // rdx
  __int64 v48; // r8
  int v49; // ebx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rax
  volatile signed __int32 *v53; // r8
  __int64 v54; // rbx
  char v55; // cl
  int v56; // r9d
  __int64 v57; // rbx
  PIRP v58; // rbx
  int v59; // ebx
  __int64 v60; // r11
  __int64 v61; // rdx
  unsigned __int16 v62; // ax
  unsigned __int16 v63; // cx
  unsigned int v64; // r8d
  __int64 v65; // r14
  volatile signed __int32 *v66; // rcx
  volatile signed __int32 *v67; // rcx
  __int64 v68; // r9
  __int64 v69; // rcx
  bool v70; // r15
  __int64 v71; // rax
  __int16 v72; // cx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // eax
  int v77; // ebx
  __int64 v78; // rcx
  __int16 v79; // ax
  unsigned __int16 v80; // ax
  int v81; // eax
  __int64 v82; // rcx
  int v83; // r11d
  __int64 v84; // rcx
  __int16 v85; // dx
  int v86; // eax
  __int64 v87; // r8
  __int16 v88; // r10
  int v89; // eax
  BOOLEAN IsEcpFromUserMode; // al
  char v91; // cl
  __int64 v92; // rcx
  int v93; // eax
  char v94; // bl
  int v95; // ebx
  unsigned int v96; // r15d
  __int64 v97; // rdx
  unsigned int v98; // r15d
  int v99; // eax
  __int64 v100; // rcx
  int v101; // eax
  int v102; // eax
  unsigned int v103; // ebx
  _QWORD *v104; // r15
  __int64 v105; // rdx
  __int64 v106; // rcx
  int v107; // edx
  __int64 v108; // rcx
  __int64 v109; // rcx
  int v110; // eax
  bool v111; // r15
  int v112; // ebx
  __int64 v113; // rcx
  int v114; // eax
  __int16 v115; // dx
  int v116; // eax
  int v117; // ecx
  char v118; // r10
  __int64 v119; // rcx
  __int64 v120; // rbx
  __int64 v121; // rcx
  int v122; // eax
  __int64 v123; // rax
  int v124; // edx
  __int64 v125; // rdx
  _QWORD *v126; // r15
  unsigned __int8 v127; // cl
  UNICODE_STRING *v128; // rdx
  __int64 v129; // rbx
  LARGE_INTEGER v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rbx
  __int64 v133; // rcx
  _FILE_FULL_EA_INFORMATION *v134; // r9
  __int64 v135; // rax
  __int64 v136; // r15
  int v137; // r9d
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rax
  _WORD *v141; // r8
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rax
  _QWORD *v146; // r15
  PVOID *v147; // r15
  _QWORD *v148; // r9
  unsigned int v149; // r10d
  __int64 i; // rdx
  __int64 *v151; // rcx
  int *v152; // r8
  int v153; // eax
  int v154; // r8d
  signed __int64 *v155; // r10
  signed __int64 v156; // rcx
  signed __int64 *v157; // r9
  int v158; // r8d
  signed __int64 v159; // r10
  signed __int64 v160; // r9
  int v161; // ecx
  _QWORD *v162; // r9
  __int64 v163; // r8
  _QWORD *NextChildScb; // rax
  int v165; // ebx
  __int64 v166; // rbx
  __int64 v167; // rdx
  unsigned __int16 v168; // ax
  unsigned __int16 v169; // cx
  __int64 v170; // r11
  int v171; // ebx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-388h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-388h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-388h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutined; // [rsp+20h] [rbp-388h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinec; // [rsp+20h] [rbp-388h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+28h] [rbp-380h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-380h]
  void *v179; // [rsp+30h] [rbp-378h]
  void *v180; // [rsp+30h] [rbp-378h]
  void *v181; // [rsp+30h] [rbp-378h]
  int v182; // [rsp+48h] [rbp-360h]
  __int64 v183; // [rsp+50h] [rbp-358h]
  unsigned int v184; // [rsp+58h] [rbp-350h]
  __int64 v185; // [rsp+58h] [rbp-350h]
  char v186; // [rsp+80h] [rbp-328h] BYREF
  char v187; // [rsp+81h] [rbp-327h] BYREF
  char v188; // [rsp+82h] [rbp-326h]
  char v189; // [rsp+83h] [rbp-325h]
  char v190; // [rsp+84h] [rbp-324h]
  char v191; // [rsp+85h] [rbp-323h] BYREF
  NTSTATUS OwnerSecurityDescriptor; // [rsp+88h] [rbp-320h]
  int v193[2]; // [rsp+90h] [rbp-318h]
  unsigned __int8 v194; // [rsp+98h] [rbp-310h]
  char v195; // [rsp+99h] [rbp-30Fh]
  char v196; // [rsp+9Ah] [rbp-30Eh]
  char v197[5]; // [rsp+9Bh] [rbp-30Dh] BYREF
  _WORD *v198; // [rsp+A0h] [rbp-308h]
  char v199; // [rsp+A8h] [rbp-300h] BYREF
  char v200; // [rsp+A9h] [rbp-2FFh]
  int v201; // [rsp+ACh] [rbp-2FCh] BYREF
  int v202; // [rsp+B0h] [rbp-2F8h]
  BOOLEAN OwnerDefaulted[4]; // [rsp+B4h] [rbp-2F4h] BYREF
  unsigned int v204; // [rsp+B8h] [rbp-2F0h] BYREF
  unsigned __int16 v205; // [rsp+BCh] [rbp-2ECh]
  PIRP Irp; // [rsp+C0h] [rbp-2E8h]
  _QWORD *Lcb; // [rsp+C8h] [rbp-2E0h]
  int v208; // [rsp+D0h] [rbp-2D8h]
  __int64 v209; // [rsp+D8h] [rbp-2D0h]
  __int64 MftRecord; // [rsp+E0h] [rbp-2C8h] BYREF
  __int16 v211[4]; // [rsp+E8h] [rbp-2C0h]
  __int64 v212; // [rsp+F0h] [rbp-2B8h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp-2B0h] BYREF
  const void **v214; // [rsp+100h] [rbp-2A8h]
  int v215; // [rsp+108h] [rbp-2A0h] BYREF
  volatile signed __int32 *v216; // [rsp+110h] [rbp-298h] BYREF
  volatile signed __int32 *v217; // [rsp+118h] [rbp-290h] BYREF
  int v218; // [rsp+120h] [rbp-288h] BYREF
  int v219; // [rsp+124h] [rbp-284h]
  int v220; // [rsp+128h] [rbp-280h] BYREF
  int OwnerId; // [rsp+12Ch] [rbp-27Ch]
  int v222; // [rsp+130h] [rbp-278h]
  int v223; // [rsp+134h] [rbp-274h] BYREF
  unsigned __int8 *CurrentThread; // [rsp+138h] [rbp-270h]
  __int128 v225; // [rsp+140h] [rbp-268h]
  _QWORD *v226; // [rsp+150h] [rbp-258h]
  __int64 v227; // [rsp+158h] [rbp-250h]
  __int128 v228; // [rsp+160h] [rbp-248h]
  PSID Owner; // [rsp+170h] [rbp-238h] BYREF
  _WORD *v230; // [rsp+178h] [rbp-230h] BYREF
  __int64 v231; // [rsp+180h] [rbp-228h] BYREF
  LONGLONG v232[2]; // [rsp+188h] [rbp-220h] BYREF
  struct _KTHREAD *v233; // [rsp+198h] [rbp-210h]
  __int64 v234; // [rsp+1A0h] [rbp-208h]
  PVOID P[2]; // [rsp+1A8h] [rbp-200h] BYREF
  __int128 v236; // [rsp+1B8h] [rbp-1F0h] BYREF
  int v237; // [rsp+1C8h] [rbp-1E0h]
  __int64 v238; // [rsp+1D0h] [rbp-1D8h] BYREF
  LONGLONG v239[7]; // [rsp+1D8h] [rbp-1D0h] BYREF
  __int128 v240; // [rsp+210h] [rbp-198h]
  __int128 v241; // [rsp+220h] [rbp-188h]
  _QWORD v242[12]; // [rsp+230h] [rbp-178h] BYREF
  _QWORD v243[14]; // [rsp+290h] [rbp-118h] BYREF
  __int64 v244[10]; // [rsp+300h] [rbp-A8h] BYREF
  char v245; // [rsp+350h] [rbp-58h] BYREF

  CurrentThread = a4;
  Irp = a2;
  v13 = a10;
  v234 = a1;
  v239[2] = a3;
  v198 = a5;
  v214 = a6;
  v230 = a7;
  *(_QWORD *)&v225 = a9;
  v239[1] = a9;
  v232[1] = a10;
  v233 = a11;
  v239[3] = (LONGLONG)a11;
  Bcb = 0LL;
  v231 = 0LL;
  MftRecord = 0LL;
  v212 = 0LL;
  Lcb = 0LL;
  *(_QWORD *)v193 = 0LL;
  v220 = 0;
  v223 = 0;
  OwnerId = 0;
  v217 = 0LL;
  v216 = 0LL;
  Owner = 0LL;
  v236 = 0LL;
  v239[0] = 0LL;
  v232[0] = 0LL;
  v205 = 0;
  v204 = 0;
  v191 = 0;
  v200 = 0;
  v186 = 0;
  v196 = 0;
  v187 = 0;
  v190 = 0;
  OwnerDefaulted[0] = 0;
  v194 = 0;
  v188 = 0;
  v195 = 0;
  v189 = 0;
  v197[0] = 0;
  v226 = 0LL;
  memset(v243, 0, sizeof(v243));
  memset(v244, 0, sizeof(v244));
  memset(v242, 0, 0x58uLL);
  v14 = *(_QWORD *)(a3 + 192);
  v209 = v14;
  v227 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA2780u);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 512);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xA278Eu);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA2793u);
    return 3221226094LL;
  }
  *(_DWORD *)(a1 + 496) = 28;
  v243[1] = &v243[4];
  v243[3] = &v243[7];
  LODWORD(v243[0]) = 1572864;
  LODWORD(v243[2]) = 3407872;
  v17 = *(_DWORD *)(v13 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v201 = v18;
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(v13 + 176),
             v14,
             0LL,
             (__int64 *)&v230,
             &a8,
             v17,
             &v201,
             (bool *)&v186);
  OwnerSecurityDescriptor = result;
  if ( (int)result >= 0 )
  {
    if ( v186 )
    {
      v19 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
      if ( (v19 & 0x100) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 665557;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      v21 = *(_QWORD *)(v13 + 224);
      if ( v21 )
      {
        v22 = *(_WORD *)(v21 + 2);
        if ( (v22 & 0xD) != 0 || (v22 & 0x40) != 0 && (*(_DWORD *)(v21 + 56) & 0x200) != 0 && (v19 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 665573;
            goto LABEL_37;
          }
          return 3221225485LL;
        }
      }
    }
    else
    {
      v23 = *(_QWORD *)(v13 + 224);
      if ( v23 )
      {
        if ( *(char *)(v23 + 2) >= 0 )
          LOBYTE(v24) = 0;
        else
          v24 = *(_DWORD *)(v23 + 60);
        if ( (v24 & 1) != 0 )
          v25 = *(_DWORD *)(v23 + 76);
        else
          LOBYTE(v25) = 0;
        if ( (v25 & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 665586;
            goto LABEL_37;
          }
          return 3221225485LL;
        }
      }
    }
    v26 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v26 + 16) & 0x1000) != 0 && (*(_BYTE *)(v26 + 24) & 1) != 0 && (*(_BYTE *)(v26 + 2) & 0x40) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA27FEu);
      return 3221225761LL;
    }
    v27 = *(_QWORD *)(a3 + 184);
    if ( (*(_DWORD *)(v27 + 176) & 0x10000000) != 0 )
    {
      v28 = *(_QWORD *)(v13 + 184);
      v215 = 0;
      v218 = 0;
      if ( !*(_QWORD *)(v27 + 328) || TxfUseCurrentFileInfo(a1, v27, 1, v28) )
      {
        v29 = *(_DWORD *)(v27 + 176);
        v215 = v29;
        v218 = *(_DWORD *)(v27 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v27, &v215, &v218);
        LOWORD(v29) = v215;
      }
      if ( (v29 & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA2813u);
          return 3221226113LL;
        }
      }
    }
    v31 = *(_QWORD *)(a3 + 184);
    if ( ((*(_DWORD *)(v31 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
      && (*(int *)(v31 + 176) >= 0
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v31 + 320) + 132LL), 4, 4)
       || (int)TxfConvertMungedNameToTxfFileId(0LL, v214, 0LL) < 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(a3 + 184);
        v33 = *(_QWORD *)(v32 + 96);
        v34 = *(_QWORD *)(v33 + 248);
        v35 = *(_WORD *)(v34 + 6);
        if ( v35 > 0x40u || (v35 & 1) != 0 )
          v35 = 0;
        v239[4] = v34 + 32;
        v184 = *(_DWORD *)(*(_QWORD *)(v32 + 320) + 132LL);
        LODWORD(v179) = v35 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v33 + 7872) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v184,
          &create_c10289,
          KeGetCurrentThread(),
          v33,
          CompletionRoutine,
          *(_QWORD *)(v33 + 7880),
          v179,
          v34 + 32,
          v32,
          *(_QWORD *)(v32 + 8),
          *(_DWORD *)(v32 + 4),
          v184,
          a8);
      }
      v36 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2841u);
      return (unsigned int)v36;
    }
    if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(a3 + 460) & 0x40FF) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA284Fu);
      return 3221226650LL;
    }
    *(_DWORD *)(v13 + 196) |= 0x100u;
    v37 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
    v239[5] = (LONGLONG)v37;
    v38 = v186 != 0 ? 4 : 2;
    v219 = v38;
    v39 = v37[4];
    if ( (v39 & 0x1000000) != 0 )
    {
      v38 |= 0x1000000u;
      v219 = v38;
    }
    if ( (v37[3] & 4) != 0 )
    {
      v40 = v37[5] | v39 & 0xFEFFFFFF;
      v37[5] = v40;
      v37[4] = v39 & ~v40;
      v38 = 0;
      v219 = 0;
    }
    NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 184), 0LL, (__int64)Irp, v38, 1, 1, 0);
    v41 = v37[4] | v37[5];
    v37[5] = v41;
    if ( (v41 & 0x2000000) != 0 )
    {
      v42 = v41 | 0x1F01FF;
      v37[5] = v42;
      v37[5] = v42 & 0xFDFFFFFF;
    }
    v37[4] = 0;
    v43 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 184));
    v216 = v43;
    if ( !*(_WORD *)(a3 + 656) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 184), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 656));
    v44 = v214;
    v45 = *(unsigned __int16 *)v214 + *(unsigned __int16 *)(a3 + 656);
    v237 = v45;
    v46 = v45 + 2;
    if ( a3 == *(_QWORD *)(v14 + 32) )
      v46 = v45;
    if ( v46 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0xA28DAu);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665818LL);
    }
    TxfSetupTransactionContextForCreate(a1, v13, 1, *(_QWORD *)(a3 + 184));
    if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xA28EBu);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665835LL);
    }
    v47 = *(struct _ERESOURCE **)(a1 + 392);
    if ( v47 )
    {
      v48 = *(_QWORD *)(a3 + 184);
      v49 = *(_DWORD *)(v48 + 4);
      TxfPrepareFileForTxfLogging(a1, v47, v48, 0LL, v13, 0, 1, 0);
      if ( (v49 & 0x40000) == 0 )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665870LL);
      v44 = v214;
    }
    *(_DWORD *)(a1 + 428) |= 6u;
    if ( !v186 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
    {
      v223 = 80;
      v50 = *(_QWORD *)(v13 + 232);
      if ( v50 && *(_WORD *)v50 >= 8u && (*(_DWORD *)(v50 + 4) & 8) != 0
        || (v51 = 1, (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
      {
        v51 = 0;
      }
      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                              v14 + 4720,
                              *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                              v44,
                              v243,
                              &v243[2],
                              v51,
                              &v223,
                              v244) )
      {
        v190 = 1;
        if ( LOBYTE(v244[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 160), 0);
          *(_DWORD *)(v13 + 156) |= 0x80u;
          *(_DWORD *)(v13 + 196) |= 0x80000u;
        }
      }
    }
    if ( (*(_DWORD *)(v14 + 4504) & 0x10) != 0 )
    {
      OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v43 + 7), &Owner, OwnerDefaulted);
      if ( OwnerSecurityDescriptor < 0 )
      {
        v165 = OwnerSecurityDescriptor;
        if ( NtfsStatusDebugFlags
          && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
          && OwnerSecurityDescriptor != -1073741802
          && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
          && OwnerSecurityDescriptor != -1073741807
          && OwnerSecurityDescriptor != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA296Bu);
        }
        NtfsRaiseStatusInternal(a1, v165, 0, 0, 665963LL);
      }
      if ( !Owner )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0xA2970u);
        NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665968LL);
      }
      OwnerId = NtfsGetOwnerId(a1, Owner, 1, 0LL);
      v217 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
      NtfsAcquireQuotaControl(a1, (__int64)v217);
    }
    MftRecord = NtfsAllocateMftRecord(a1, v14, 0);
    NtfsPinMftRecord(a1, v14, (int *)&MftRecord, 1, &Bcb, (PVOID *)&v212, &v231);
    HIWORD(MftRecord) = *(_WORD *)(v212 + 16);
    if ( !HIWORD(MftRecord) )
      HIWORD(MftRecord) = 1;
    v52 = *(_QWORD *)(a3 + 184);
    v53 = *(volatile signed __int32 **)(v52 + 320);
    if ( !v53 )
      v53 = *(volatile signed __int32 **)(*(_QWORD *)(v52 + 96) + 6248LL);
    LODWORD(CompletionRoutinea) = (v186 != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36);
    v54 = NtfsCreateFcb(a1, v14, v53, MftRecord, CompletionRoutinea, &v220);
    *(_QWORD *)v193 = v54;
    v55 = v188;
    if ( (v220 & 4) != 0 )
      v55 = 1;
    v188 = v55;
    if ( (v220 & 2) != 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666048LL);
    if ( (v220 & 1) != 0 )
    {
      ExAcquirePushLockSharedEx(v14 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v54 + 28));
      ExReleasePushLockEx(v14 + 656, 0LL);
      v188 = 0;
      *(_QWORD *)v193 = 0LL;
      if ( *(int *)(a1 + 20) < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666080, v56, &MftRecord, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A29E0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA29E0u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&MftRecord, 0, 666080LL);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666096, v56, &MftRecord, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A29F0LL);
      NtfsPostAsyncRepairRequest(a1);
      *(_DWORD *)(a1 + 16) |= 0x10000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666101LL);
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v54, 0LL, 4);
    ExAcquirePushLockSharedEx(v14 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v54 + 28));
    ExReleasePushLockEx(v14 + 656, 0LL);
    v188 = 0;
    v57 = *(_QWORD *)v193;
    NtfsVerifyFileRecordIsNotInUse(a1, v193[0], v212, (unsigned int)&MftRecord, 0);
    NtfsInitializeMftRecord(a1, v14, (__int64)&MftRecord, v212, Bcb, v186);
    *(_WORD *)(v212 + 22) |= 1u;
    _InterlockedAdd((volatile signed __int32 *)(v57 + 24), 1u);
    v200 = 1;
    v58 = Irp;
    if ( *((_QWORD *)Irp + 3) )
    {
      if ( *(_QWORD *)(v13 + 184) )
      {
        v36 = -1073741745;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_129;
        v64 = 666186;
LABEL_128:
        NtfsStatusTraceAndDebugInternal(0LL, v36, v64);
LABEL_129:
        OwnerSecurityDescriptor = v36;
        v65 = *(_QWORD *)v193;
LABEL_374:
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsDecrementFcbCloseCount(v65);
        if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 184LL), 0);
          *(_DWORD *)(v13 + 156) &= ~0x80u;
        }
        if ( (_QWORD *)v243[3] != &v243[7] )
          ExFreePoolWithTag((PVOID)v243[3], 0);
        if ( v216 )
          NtfsDereferenceSharedSecurity(&v216);
        if ( v36 >= 0 )
        {
LABEL_447:
          if ( v65 && Lcb )
          {
            *(_QWORD *)v233 = Lcb;
            *(_QWORD *)(v13 + 96) = v65;
          }
          return (unsigned int)v36;
        }
        v147 = (PVOID *)v225;
        if ( *(_QWORD *)v225 )
        {
          NtfsCleanupIndexContext(a1, *(_QWORD *)v225);
          ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *v147);
          *v147 = 0LL;
        }
        v148 = *(_QWORD **)(v13 + 104);
        if ( v148 && *(_QWORD *)(v13 + 112) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v65, v148, (__int64 *)(v13 + 112));
        if ( v217 )
          NtfsDereferenceQuotaControlBlock(v14, &v217, 0LL);
        if ( !v65 )
          return (unsigned int)v36;
        *(_DWORD *)(v65 + 4) &= ~8u;
        ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        *(_DWORD *)(v65 + 4) |= 0x2000001u;
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        *(_DWORD *)(a1 + 16) |= 0x20u;
        v149 = 1;
        for ( i = 0LL; ; *(_DWORD *)(i + 512) |= 0x40u )
        {
          NextChildScb = NtfsGetNextChildScb(*(__int64 *)v193, i, v149);
          v198 = NextChildScb;
          i = (__int64)NextChildScb;
          if ( !NextChildScb )
          {
            *(_QWORD *)(v13 + 104) = 0LL;
            _InterlockedAdd((volatile signed __int32 *)(a3 + 208), v149);
            NtfsTeardownStructures(a1, *(__int64 *)v193, 0LL, v187, &v191);
            if ( v191 )
            {
              *(_QWORD *)v193 = 0LL;
              Lcb = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(a3 + 208));
            v36 = OwnerSecurityDescriptor;
            v65 = *(_QWORD *)v193;
            goto LABEL_447;
          }
          if ( *((_BYTE *)NextChildScb + 460)
            || ((unsigned __int8)*((_DWORD *)NextChildScb + 128) & (unsigned __int8)v149) != 0 )
          {
            v151 = NextChildScb + 58;
            NextChildScb[58] = 0LL;
          }
          else
          {
            v151 = NextChildScb + 58;
          }
          v152 = (int *)(NextChildScb + 25);
          v153 = *((_DWORD *)NextChildScb + 50);
          if ( (v153 & 0x20000) != 0 && *(__int64 *)(i + 24) > 0 && *v151 > 0 )
          {
            if ( (v153 & 0x200) != 0 )
              i = (__int64)v198;
            *v151 = 0LL;
          }
          *(_QWORD *)(i + 24) = 0LL;
          v154 = *v152;
          if ( (v154 & 0x20000) != 0 && *(__int64 *)(i + 32) < 0 )
            break;
LABEL_426:
          *(_QWORD *)(i + 32) = 0LL;
          if ( _bittest((const signed __int32 *)(i + 200), 9u) )
            i = (__int64)v198;
          v161 = *(_DWORD *)(i + 200);
          if ( (v161 & 0x20000) != 0 )
          {
            v162 = (_QWORD *)(i + 464);
            v163 = *(_QWORD *)(i + 464);
            if ( v163 < 0 )
            {
              if ( (v161 & 0x200) != 0 )
                goto LABEL_440;
              goto LABEL_441;
            }
            if ( *(__int64 *)(i + 40) <= 0 )
              goto LABEL_442;
            if ( !*(_QWORD *)(*(_QWORD *)(i + 288) + 16LL) )
            {
              if ( (v161 & 0x200) != 0 && v163 )
LABEL_440:
                i = (__int64)v198;
LABEL_441:
              *v162 = 0LL;
              goto LABEL_442;
            }
            if ( v163 > 0 )
            {
              if ( (v161 & 0x200) != 0 )
                i = (__int64)v198;
              *(_QWORD *)(i + 464) = 0LL;
            }
          }
LABEL_442:
          *(_QWORD *)(i + 40) = 0LL;
        }
        v155 = (signed __int64 *)(i + 464);
        v156 = 0LL;
        if ( *(__int64 *)(i + 464) <= 0 )
          v156 = *(_QWORD *)(i + 464);
        v157 = (signed __int64 *)(i + 40);
        if ( v156 <= *(_QWORD *)(i + 40) )
        {
LABEL_425:
          v149 = 1;
          goto LABEL_426;
        }
        if ( (v154 & 0x200) != 0 )
          i = (__int64)v198;
        v158 = *(_DWORD *)(i + 200);
        if ( (v158 & 0x20000) != 0 )
        {
          v159 = *v155;
          if ( v159 < v156 )
          {
            if ( (v158 & 0x200) == 0 )
            {
LABEL_423:
              *(_QWORD *)(i + 464) = v156;
              goto LABEL_424;
            }
LABEL_422:
            i = (__int64)v198;
            goto LABEL_423;
          }
          if ( *v157 > v156 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(i + 288) + 16LL) && v156 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v160 = (v156 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v160 < v159 )
              {
                if ( (v158 & 0x200) != 0 )
                  i = (__int64)v198;
                *(_QWORD *)(i + 464) = v160;
              }
              goto LABEL_424;
            }
            if ( (v158 & 0x200) == 0 || v159 == v156 )
              goto LABEL_423;
            goto LABEL_422;
          }
        }
LABEL_424:
        *(_QWORD *)(i + 40) = v156;
        goto LABEL_425;
      }
      v59 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL);
      if ( (v59 & 0x200) != 0 || (v202 = v201, (v201 & 2) == 0) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v60 = *(_QWORD *)(*(_QWORD *)v193 + 96LL);
          v61 = *(_QWORD *)(v60 + 248);
          v62 = *(_WORD *)(v61 + 6);
          if ( v62 > 0x40u || (v62 & 1) != 0 )
          {
            v63 = 0;
            LODWORD(v209) = 0;
          }
          else
          {
            v63 = *(_WORD *)(v61 + 6);
            LODWORD(v209) = v63;
          }
          *(_QWORD *)&v228 = v63;
          *((_QWORD *)&v228 + 1) = v61 + 32;
          v240 = v228;
          CurrentThread = (unsigned __int8 *)KeGetCurrentThread();
          LODWORD(v180) = (unsigned __int16)v209 >> 1;
          LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(v60 + 7872) >> 1;
          McTemplateU0ppwwpidd_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)v193 + 8LL),
            &create_c10805,
            CurrentThread,
            v14,
            CompletionRoutineb,
            *(_QWORD *)(v60 + 7880),
            v180,
            v61 + 32,
            *(_QWORD *)v193,
            *(_QWORD *)(*(_QWORD *)v193 + 8LL),
            v59,
            v201);
        }
        v36 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_129;
        v64 = 666180;
        goto LABEL_128;
      }
      v58 = Irp;
    }
    else
    {
      v202 = v201;
    }
    v65 = *(_QWORD *)v193;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v193 + 96LL) + 104LL) )
    {
      v66 = v216;
      *(_DWORD *)(*(_QWORD *)v193 + 280LL) = *((_DWORD *)v216 + 3);
      *(_QWORD *)(v65 + 208) = v66;
      v216 = 0LL;
    }
    v67 = v217;
    if ( v217 )
    {
      *(_DWORD *)(v65 + 264) = OwnerId;
      *(_QWORD *)(v65 + 120) = v67;
      v217 = 0LL;
    }
    v68 = *(_QWORD *)(a3 + 184);
    if ( (*(_DWORD *)(v68 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v68, 0LL, 0LL);
    *(_QWORD *)(v65 + 232) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 232LL);
    v69 = *(_QWORD *)(v13 + 224);
    if ( v69 && (*(_BYTE *)(v69 + 2) & 0x40) != 0 && (*(_DWORD *)(v69 + 56) & 0x20) != 0 )
    {
      v70 = v186;
    }
    else
    {
      v70 = v186;
      if ( !v186 )
        *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    }
    v71 = *(_QWORD *)(v13 + 224);
    if ( !v71 )
      goto LABEL_151;
    v72 = *(_WORD *)(v71 + 2);
    if ( (v72 & 1) != 0 )
    {
      v73 = *(_QWORD *)(v13 + 176);
    }
    else if ( (v72 & 0x40) == 0
           || (*(_DWORD *)(v71 + 56) & 0x200) == 0
           || (v73 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v73 + 24) & 0x200) == 0) )
    {
LABEL_151:
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
      v222 = 0;
      goto LABEL_152;
    }
    *(_WORD *)(v73 + 24) |= 0x200u;
    v222 = 1;
LABEL_152:
    v74 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v74 + 16) & 0x8000) == 0 && (*(_BYTE *)(v74 + 2) & 2) == 0 && (dword_140099978 & 0x400) == 0 )
    {
      v75 = *(_QWORD *)(v13 + 224);
      if ( v75 && (*(_BYTE *)(v75 + 2) & 0x40) != 0 && (*(_DWORD *)(v75 + 56) & 0x800) != 0 )
        v76 = *(_WORD *)(v74 + 24) & 0x800;
      else
        v76 = (unsigned __int8)*(_WORD *)(a3 + 460);
      if ( v76 )
      {
        v199 = 0;
        if ( (dword_140099978 & 0x80u) != 0 )
        {
          if ( qword_140099A38 )
          {
            if ( a8 != 160 )
            {
              if ( byte_140099A80 )
              {
                *(_OWORD *)P = 0LL;
                NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
                if ( P[1] )
                {
                  v77 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_140099A38)(
                          *(_QWORD *)(v13 + 176),
                          v58,
                          0LL,
                          P,
                          &v199);
                  ExFreePoolWithTag(P[1], 0);
                  if ( v77 < 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v77 < 0xFFFFFFED
                      && v77 != -1073741802
                      && (unsigned int)(v77 + 2147483643) > 1
                      && v77 != -1073741807
                      && v77 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v77, 0xA2AF1u);
                    }
                    NtfsRaiseStatusInternal(a1, v77, 0, 0, 666353LL);
                  }
                }
              }
            }
          }
        }
        if ( v199 )
          *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
        else
          v194 = 1;
      }
    }
    v78 = *(_QWORD *)(v13 + 176);
    v79 = *(_WORD *)(v78 + 24);
    if ( v194 )
    {
      *(_WORD *)(v78 + 24) = v79 | 0x800;
      v80 = (unsigned __int8)*(_WORD *)(a3 + 460);
      *(_DWORD *)v211 = (unsigned __int8)*(_WORD *)(a3 + 460);
      if ( v211[0] )
      {
        v205 = v80;
LABEL_178:
        v82 = *(_QWORD *)(v13 + 224);
        if ( !v82 || (*(_BYTE *)(v82 + 2) & 0x40) == 0 || (*(_DWORD *)(v82 + 56) & 0x2000) == 0 )
        {
          *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
          *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 184) + 176LL) & 0x2000;
        }
        v83 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
        v208 = v83;
        v84 = *(_QWORD *)(v13 + 224);
        if ( v84 && (v85 = *(_WORD *)(v84 + 2), (v85 & 0x40) != 0) && (*(_DWORD *)(v84 + 56) & 0x20000) != 0 )
        {
          if ( (v85 & 0x20) == 0 || (v86 = 1, (*(_DWORD *)(v84 + 40) & 0x20000) == 0) )
            v86 = 0;
          v87 = *(_QWORD *)(a3 + 184);
        }
        else
        {
          v87 = *(_QWORD *)(a3 + 184);
          v86 = *(_DWORD *)(v87 + 176) & 0x20000;
        }
        if ( v86 )
        {
          v83 |= *(_DWORD *)(v87 + 176) & 0x20000;
          v208 = v83;
        }
        if ( v84
          && ((v88 = *(_WORD *)(v84 + 2), (v88 & 0x20) != 0) && (*(_DWORD *)(v84 + 40) & 0x180000) != 0
           || (v88 & 0x40) != 0 && (*(_DWORD *)(v84 + 56) & 0x180000) != 0) )
        {
          if ( (v88 & 0x20) != 0 )
          {
            v89 = *(_DWORD *)(v84 + 40);
LABEL_202:
            v83 |= v89 & 0x180000;
            v208 = v83;
          }
        }
        else if ( v70 || (*(_DWORD *)(v87 + 176) & 0x180000) != 0x100000 )
        {
          v89 = *(_DWORD *)(v87 + 176);
          goto LABEL_202;
        }
        if ( v84 && (*(_BYTE *)(v84 + 2) & 0x20) != 0 )
        {
          v208 = *(_DWORD *)(v84 + 40) & 0x400000 | v83;
          IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v84);
          v91 = v195;
          if ( !IsEcpFromUserMode )
            v91 = 1;
          v195 = v91;
        }
        if ( v70 && (dword_140099D94 & 1) != 0 && (v92 = *(_QWORD *)(a3 + 184), (*(_DWORD *)(v92 + 16) & 0x400) != 0) )
        {
          v93 = 1;
        }
        else
        {
          v93 = 0;
          v92 = *(_QWORD *)(a3 + 184);
        }
        v204 = v93;
        if ( v70 )
          v94 = *(_BYTE *)(v92 + 36);
        else
          v94 = 0;
        v95 = v93 ^ ((unsigned __int8)v93 ^ (unsigned __int8)(2 * v94)) & 0xE;
        v204 = v95;
        v96 = v95;
        if ( *(_BYTE *)(v92 + 38) )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v14 + 10688), 1u);
          v189 = 1;
          v97 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 184) + 38LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v209 + 8 * v97 + 10904) + 4LL) & 2) == 0 )
          {
            v95 ^= ((unsigned __int16)v95 ^ (unsigned __int16)((_WORD)v97 << 8)) & 0xF00;
            v204 = v95;
            v96 = v95;
          }
          ExReleaseResourceLite((PERESOURCE)(v14 + 10688));
          v189 = 0;
          v14 = v209;
        }
        v98 = (v96 >> 8) & 0xF;
        if ( v98 && (*(_DWORD *)(v14 + 10896) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 10688), 1u);
          v189 = 1;
          if ( (*(_DWORD *)(v209 + 10896) & 1) != 0
            && (*(_QWORD *)(v65 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v209 + 11528) )
          {
            v99 = *(unsigned __int16 *)(v209 + 11524);
            if ( _bittest(&v99, v98) )
            {
              if ( *(int *)(v209 + 11520) >= 0 )
                *(_DWORD *)(v209 + 11520) = -1073740624;
            }
          }
          ExReleaseResourceLite((PERESOURCE)(v14 + 10688));
          v189 = 0;
        }
        v100 = *(_QWORD *)(v13 + 224);
        if ( v100 )
        {
          if ( (*(_BYTE *)(v100 + 2) & 0x10) != 0 )
            v226 = *(_QWORD **)(v100 + 32);
          if ( *(char *)(v100 + 2) >= 0 )
            LOBYTE(v101) = 0;
          else
            v101 = *(_DWORD *)(v100 + 60);
          if ( (v101 & 1) != 0 )
            v102 = *(_DWORD *)(v100 + 76);
          else
            LOBYTE(v102) = 0;
          if ( (v102 & 1) != 0 )
          {
            if ( (*(_DWORD *)(v100 + 80) & 1) != 0 )
            {
              if ( (dword_140099D94 & 1) == 0 )
                goto LABEL_243;
              v103 = v95 | 1;
            }
            else
            {
              v103 = v95 & 0xFFFFFFFE;
            }
            v204 = v103;
          }
        }
LABEL_243:
        v104 = v226;
        NtfsInitializeFcbAndStdInfo(
          a1,
          v65,
          (unsigned __int8)v186,
          0,
          v194,
          v222,
          v208,
          &v204,
          v195,
          v182,
          (unsigned __int64)v244 & -(__int64)(v190 != 0),
          v226);
        v105 = *(_QWORD *)(v13 + 176);
        LODWORD(PostIrpRoutinea) = 0;
        LODWORD(CompletionRoutined) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v105 + 8) + 8LL) + 20LL) | 2;
        v36 = TxfOpenFileProcessing(
                a1,
                v65,
                0LL,
                0LL,
                CompletionRoutined,
                PostIrpRoutinea,
                *(_QWORD *)(v105 + 48),
                v13,
                0LL);
        OwnerSecurityDescriptor = v36;
        if ( v36 )
        {
          v14 = v209;
          goto LABEL_374;
        }
        v106 = *(_QWORD *)(v13 + 224);
        if ( v106 )
        {
          if ( (*(_BYTE *)(v106 + 2) & 0x10) != 0 )
          {
            v107 = v202;
            if ( v104[1] == -1LL )
            {
              v107 = v202 | 0x40;
              v202 = v107;
              v201 = v107;
            }
            if ( v226[2] == -1LL )
            {
              v107 |= 0x10u;
              v202 = v107;
              v201 = v107;
            }
            if ( v226[3] == -1LL )
            {
              v202 = v107 | 0x20;
              v201 = v107 | 0x20;
            }
            *(_WORD *)(v106 + 4) |= 0x10u;
          }
          v108 = *(_QWORD *)(v13 + 224);
          if ( (*(_BYTE *)(v108 + 2) & 0x20) != 0 )
            *(_WORD *)(v108 + 4) |= 0x20u;
          if ( (v204 & 1) != 0 )
          {
            v109 = *(_QWORD *)(v13 + 224);
            if ( *(char *)(v109 + 2) >= 0 )
              LOBYTE(v110) = 0;
            else
              v110 = *(_DWORD *)(v109 + 60);
            if ( (v110 & 1) != 0 )
              *(_DWORD *)(v109 + 84) |= 1u;
          }
        }
        v111 = v186;
        if ( v186 )
        {
          v14 = v209;
          NtfsCreateIndex(
            (_DWORD *)a1,
            v65,
            0x30u,
            1u,
            *(_DWORD *)(v209 + 352),
            *(_BYTE *)(v209 + 348),
            0LL,
            v211[0],
            1,
            0);
          v112 = v202;
        }
        else
        {
          v112 = v202;
          if ( (v202 & 2) == 0 )
          {
            v238 = *(int *)(*(_QWORD *)(v65 + 96) + 360LL);
            NtfsConditionallyUpdateQuota(a1, v65, (__int64)&v238, 0LL, 1);
            v196 = 1;
            LODWORD(PostIrpRoutine) = 0;
            NtfsCreateAttributeWithValue(a1, v65, 128, 0LL, 0LL, (size_t)PostIrpRoutine, v211[0], 0LL, 0, (char *)v242);
            NtfsCleanupAttributeContext(v113, v242);
            v196 = 0;
            *(_QWORD *)(v65 + 160) = 0LL;
            *(_QWORD *)(v65 + 168) = 0LL;
            *(_DWORD *)(v13 + 196) |= 0x200000u;
          }
          v14 = v209;
        }
        Lcb = NtfsCreateLcb(a1, a3, v65, v214, 0, 0LL);
        v114 = *(_DWORD *)(v13 + 156) & 0x40;
        if ( a8 == 160 )
        {
          if ( v114 )
          {
            v112 |= 8u;
            v115 = 0;
          }
          else
          {
            v115 = *v198 - *(_WORD *)v214;
          }
          v116 = NtfsOpenAttribute(
                   a1,
                   *(_QWORD *)(v13 + 176),
                   v14,
                   (__int64)Lcb,
                   v65,
                   v115,
                   &NtfsFileNameIndex,
                   160,
                   2,
                   3,
                   1,
                   v112,
                   0LL,
                   (__int64 *)(v13 + 104),
                   v13,
                   (__int64 *)(v13 + 112));
        }
        else
        {
          v117 = 0;
          if ( !v114 )
            v117 = (unsigned __int16)*v198 - *(unsigned __int16 *)v214;
          v116 = NtfsOpenNewAttr(a1, (__int64)Irp, (__int64)Lcb, v65, v117, v230, a8, 1, v112, &v187, v13);
        }
        OwnerSecurityDescriptor = v116;
        v36 = v116;
        v118 = 0;
        if ( v116 < 0 )
          goto LABEL_374;
        v119 = *(_QWORD *)(v13 + 224);
        if ( v119 && (*(_BYTE *)(v119 + 2) & 0x40) != 0 )
        {
          *(_DWORD *)(v119 + 56) &= 0xFFA54048;
          *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
        }
        v120 = *(_QWORD *)(v13 + 104);
        v198 = (_WORD *)v120;
        if ( !v111 )
        {
          if ( (*(_DWORD *)(v120 + 200) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(a1, v120, 0LL);
            v118 = 0;
          }
          v121 = *(_QWORD *)(v13 + 176);
          if ( (*(_DWORD *)(v121 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v121 + 48) + 80LL) |= 0x40u;
          if ( (*(_DWORD *)(v120 + 200) & 0x10) != 0 )
          {
            *(_QWORD *)(v65 + 160) = *(_QWORD *)(v120 + 472);
            *(_QWORD *)(v65 + 168) = *(_QWORD *)(v120 + 32);
          }
        }
        if ( *(_QWORD *)(a1 + 392) )
        {
          WORD1(v236) = 24;
          *((_QWORD *)&v236 + 1) = &v245;
        }
        if ( *(int *)(*(_QWORD *)(a3 + 184) + 176LL) < 0 )
        {
          v122 = TxfConvertMungedNameToTxfFileId(0LL, v214, 0LL);
          v118 = 0;
          if ( v122 < 0 )
            goto LABEL_481;
          if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
          {
            if ( !_InterlockedCompareExchange(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 320LL) + 132LL),
                    4,
                    4) )
            {
              v120 = (__int64)v198;
              v65 = *(_QWORD *)v193;
              goto LABEL_292;
            }
LABEL_481:
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v166 = *(_QWORD *)(a3 + 192);
              v167 = *(_QWORD *)(v166 + 248);
              v168 = *(_WORD *)(v167 + 6);
              if ( v168 > 0x40u || (v168 & 1) != 0 )
              {
                v169 = 0;
                LODWORD(Irp) = 0;
              }
              else
              {
                v169 = *(_WORD *)(v167 + 6);
                LODWORD(Irp) = v169;
              }
              *(_QWORD *)&v225 = v169;
              *((_QWORD *)&v225 + 1) = v167 + 32;
              v241 = v225;
              v233 = KeGetCurrentThread();
              v170 = *(_QWORD *)(a3 + 184);
              LODWORD(v185) = *(_DWORD *)(*(_QWORD *)(v170 + 320) + 132LL);
              LODWORD(v183) = *(_DWORD *)(v170 + 4);
              LODWORD(v181) = (unsigned __int16)Irp >> 1;
              LODWORD(CompletionRoutinec) = *(unsigned __int16 *)(v166 + 7872) >> 1;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                (unsigned int)v185,
                &create_c11501,
                v233,
                v166,
                CompletionRoutinec,
                *(_QWORD *)(v166 + 7880),
                v181,
                v167 + 32,
                v170,
                *(_QWORD *)(v170 + 8),
                v183,
                v185);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA2CFCu);
            NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666876LL);
          }
        }
LABEL_292:
        if ( v190 )
          v118 = BYTE1(v244[9]);
        NtfsAddLink(
          a1,
          (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
          v118,
          a3,
          v65,
          (__int64)CurrentThread,
          &v187,
          v197,
          (__int64)(Lcb + 19),
          (unsigned __int64)&v236 & -(__int64)(*(_QWORD *)(a1 + 392) != 0LL),
          (unsigned __int64)v243 & -(__int64)(v190 != 0),
          *(_QWORD *)v225);
        if ( *(_QWORD *)(a1 + 392) )
        {
          v124 = 0;
          if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
            && ((v123 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v123 >= 8u && (*(_DWORD *)(v123 + 4) & 8) != 0
             || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
          {
            v124 = 1;
          }
          TxfNewFileCreate(
            a1,
            (_QWORD *)a3,
            (__int64)CurrentThread,
            v197[0],
            (unsigned __int64)v243 & -(__int64)(v190 != 0),
            (unsigned __int16 *)&v236,
            v124,
            v120,
            (__int64)&v187);
        }
        else
        {
          v125 = *(_QWORD *)(v65 + 320);
          if ( v125 != *(_QWORD *)(*(_QWORD *)(v125 + 16) + 6248LL) )
            TxfAddTxfDataAttribute(a1, v125, v65, (__int64)&v187, 0, 0, 0LL);
        }
        v126 = Lcb;
        v127 = v197[0];
        *(_BYTE *)(Lcb[24] + 65LL) = v197[0];
        CurrentThread[65] = v127;
        if ( v127 == 2 )
        {
          RtlUpcaseUnicodeString((PUNICODE_STRING)(v126 + 9), (PCUNICODE_STRING)(v126 + 9), 0);
          v128 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
          RtlUpcaseUnicodeString(v128, v128, 0);
        }
        *(_DWORD *)(v65 + 184) = 0;
        *(_DWORD *)(*(_QWORD *)v193 + 4LL) &= ~0x10u;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
        v129 = v231;
        v65 = *(_QWORD *)v193;
        NtfsAssignSecurity(a1, v212, (__int64)Bcb, v231, (__int64)&v187);
        if ( !v187 )
        {
          v130 = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v14 + 48),
                   Bcb,
                   2,
                   (__int64 *)v212,
                   *(_DWORD *)(v212 + 24),
                   0,
                   0LL,
                   0,
                   v129,
                   0,
                   0,
                   *(_DWORD *)(v14 + 360));
          *(LARGE_INTEGER *)(v212 + 8) = v130;
          v187 = 1;
        }
        v131 = *(_QWORD *)(v13 + 224);
        if ( v131 && (*(_BYTE *)(v131 + 2) & 2) != 0 )
        {
          v132 = (__int64)v198;
          OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                      a1,
                                      0LL,
                                      0LL,
                                      0,
                                      *(unsigned __int16 *)(v131 + 6),
                                      *(PREPARSE_DATA_BUFFER *)(v131 + 8));
          v133 = *(_QWORD *)(v13 + 224);
          if ( OwnerSecurityDescriptor < 0 )
          {
            if ( !_bittest16((const signed __int16 *)(v133 + 2), 8u) )
            {
              v171 = OwnerSecurityDescriptor;
              if ( NtfsStatusDebugFlags
                && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
                && OwnerSecurityDescriptor != -1073741802
                && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
                && OwnerSecurityDescriptor != -1073741807
                && OwnerSecurityDescriptor != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA2DA9u);
              }
              NtfsRaiseStatusInternal(a1, v171, 0, 0, 667049LL);
            }
          }
          else
          {
            *(_WORD *)(v133 + 4) |= 2u;
            *(_DWORD *)(v13 + 196) |= 0x100000u;
          }
        }
        else
        {
          v132 = (__int64)v198;
        }
        v134 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
        if ( v134 )
          NtfsAddEa(a1, v14, v65, v134, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
        v135 = *(_QWORD *)(v13 + 224);
        if ( !v135 || !_bittest16((const signed __int16 *)(v135 + 2), 9u) )
          NtfsUpdateFcbTimestamps(*(_QWORD *)(a3 + 184), -1610612720);
        if ( (*(_DWORD *)(v65 + 4) & 4) != 0 )
        {
          v136 = *(__int64 *)(v132 + 24) >> *(_DWORD *)(*(_QWORD *)(v132 + 192) + 488LL);
          v214 = (const void **)v136;
          NtfsPreloadAllocationInternal(a1, v132, 0, 0LL, v136, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v132 + 400, v232, v239) || v232[0] + 1 != v136 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 667107, v137, (_DWORD *)(v65 + 8), v65, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2DE3LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2DE3u);
            NtfsRaiseStatusInternal(a1, -1073741566, v65 + 8, v193[0], 667107LL);
          }
          NtfsPrepareForCriticalIo(a1, Irp, v132, 0LL, *(_QWORD *)(v14 + 7776), 3);
        }
        v36 = FsRtlCheckOplockEx((POPLOCK)(a3 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        OwnerSecurityDescriptor = v36;
        if ( v36 >= 0 )
        {
          *(_QWORD *)(v13 + 96) = v65;
          NtfsEncryptionCreateCallback(
            a1,
            (__int64)Irp,
            *(_QWORD *)(v13 + 104),
            *(_QWORD *)(v13 + 112),
            *(_QWORD *)(a3 + 184),
            v13,
            1);
          *(_QWORD *)(v13 + 96) = 0LL;
          if ( *(_BYTE *)(v65 + 232) && (int)NtfsSetDesiredStorageClass(a1, v65, v65 + 232) >= 0 )
            *(_DWORD *)(v13 + 196) |= 0x1000000u;
          v138 = *(_QWORD *)(v13 + 224);
          if ( v138 && _bittest16((const signed __int16 *)(v138 + 2), 0xCu) )
          {
            NtfsUpdateDuplicateInfo(a1, v65, (__int64)Lcb, (__int16 *)a3);
            *(_DWORD *)(v13 + 196) |= 0x80000000;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
          v140 = *(_QWORD *)(v13 + 224);
          if ( v140 && *(int *)(v13 + 196) < 0 )
          {
            v139 = 2048LL;
            LOWORD(v139) = *(_WORD *)(v140 + 4) | 0x800;
            *(_WORD *)(v140 + 4) = v139;
          }
          v141 = *(_WORD **)(v13 + 104);
          if ( *v141 == 1795 && !v141[328] && *(_WORD *)(a3 + 656) )
            NtfsUpdateNormalizedName(a1, a3, (__int64)v141, CurrentThread, 0);
          if ( *(_QWORD *)(a1 + 232) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          v142 = *(_QWORD *)(v13 + 224);
          if ( v142 )
          {
            if ( (*(_BYTE *)(v142 + 2) & 0x10) != 0 )
            {
              **(_QWORD **)(v142 + 32) = *(_QWORD *)(v65 + 128);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v65 + 152);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v65 + 136);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v65 + 144);
              *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
            }
            v143 = *(_QWORD *)(v13 + 224);
            if ( *(_WORD *)v143 >= 0x2Cu )
            {
              *(_DWORD *)(v143 + 40) = *(_DWORD *)(v65 + 176);
              *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
            }
            v139 = *(_QWORD *)(v13 + 224);
            if ( *(_WORD *)v139 >= 0x38u )
            {
              *(_QWORD *)(v139 + 48) = *(_QWORD *)(v65 + 288);
              v144 = *(_QWORD *)(v13 + 224);
              v139 = 4096LL;
              LOWORD(v139) = *(_WORD *)(v144 + 4) | 0x1000;
              *(_WORD *)(v144 + 4) = v139;
            }
          }
          if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
          {
            v145 = *(_QWORD *)(v13 + 224);
            if ( !v145 || !_bittest16((const signed __int16 *)(v145 + 2), 0xAu) )
              NtfsReportDirNotify(
                a1,
                *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
                *(_QWORD *)(v65 + 96),
                (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
                *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
                0LL,
                (v186 != 0) + 1,
                1,
                *(_QWORD *)(a3 + 184),
                0LL);
          }
          if ( *(int *)(v13 + 196) < 0 )
          {
            *(_DWORD *)(v65 + 184) = 0;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
            ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
            v36 = OwnerSecurityDescriptor;
            v65 = *(_QWORD *)v193;
          }
          if ( *(_DWORD *)(v13 + 76) )
          {
            if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v201 & 0x20000) == 0 )
            {
              v146 = Lcb;
              LOBYTE(v139) = *(_BYTE *)(Lcb[24] + 65LL) & 3;
              if ( (_BYTE)v139 != 2 && !*(_QWORD *)(a1 + 392) )
              {
                if ( (*((_BYTE *)Lcb + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    a1,
                    (_DWORD *)(*(_QWORD *)(Lcb[6] + 96LL) + 4968LL),
                    *((_DWORD *)Lcb + 46),
                    (__int64)Lcb);
                  *((_DWORD *)v146 + 46) = 0;
                  ClearFlagInterlocked((unsigned int *)v146 + 1, 32);
                }
                v14 = v209;
                NtfsInsertPrefixHashEntry(
                  a1,
                  (_DWORD *)(v209 + 4968),
                  (__int64)Lcb,
                  *(_DWORD *)(v13 + 76),
                  *(_DWORD *)(v13 + 72));
              }
            }
          }
          if ( !*(_QWORD *)(v13 + 184) )
            NtfsInsertPrefix(v139, (__int64)Lcb, (int)v141);
          *((_QWORD *)Irp + 7) = 2LL;
        }
        else
        {
          v36 = OwnerSecurityDescriptor;
          if ( NtfsStatusDebugFlags
            && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
            && OwnerSecurityDescriptor != -1073741802
            && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
            && OwnerSecurityDescriptor != -1073741807
            && OwnerSecurityDescriptor != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, OwnerSecurityDescriptor, 0xA2E04u);
          }
          v65 = *(_QWORD *)v193;
        }
        goto LABEL_374;
      }
      v81 = 1;
      v205 = 1;
    }
    else
    {
      *(_WORD *)(v78 + 24) = v79 & 0xF7FF;
      v81 = v205;
    }
    *(_DWORD *)v211 = v81;
    goto LABEL_178;
  }
  return result;
}
