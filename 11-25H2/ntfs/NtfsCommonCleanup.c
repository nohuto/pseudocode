/*
 * XREFs of NtfsCommonCleanup @ 0x1401C19C0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1401C13A0 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsDecrementCleanupCounts @ 0x14001C640 (NtfsDecrementCleanupCounts.c)
 *     NtfsGetNextParentLcb @ 0x14001D340 (NtfsGetNextParentLcb.c)
 *     NtfsCheckLastAccess @ 0x14002B440 (NtfsCheckLastAccess.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002CE90 (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     NtfsIoCallSelf @ 0x140034FE4 (NtfsIoCallSelf.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsPurgeLogFile @ 0x14003DE00 (NtfsPurgeLogFile.c)
 *     TxfMarkRmForShutdown @ 0x14003E6FC (TxfMarkRmForShutdown.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140042FF4 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1400BA870 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1400C72D0 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153BD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsIsFileStillValid @ 0x140154E10 (NtfsIsFileStillValid.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163D28 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x140163E20 (NtfsUpdateFcbTimestamps.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsIsLinkDeleteable @ 0x1401A1C30 (NtfsIsLinkDeleteable.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A3F50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A94F0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveShareAccess @ 0x1401B3F70 (NtfsRemoveShareAccess.c)
 *     NtfsDereferenceMftView @ 0x1401C8F40 (NtfsDereferenceMftView.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfLogFcbInfoRecord @ 0x1401DA9FC (TxfLogFcbInfoRecord.c)
 *     NtfsCompleteCleanupRequest @ 0x1401E8120 (NtfsCompleteCleanupRequest.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205EC8 (NtfsPostRepairQuotaIndex.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 *     NtfsClearSfioReservation @ 0x140234F80 (NtfsClearSfioReservation.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x140235D70 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E66C (NtfsIsSparseStreamRemaining.c)
 *     TxfWriteAttributeLogRecord @ 0x140257288 (TxfWriteAttributeLogRecord.c)
 *     NtfsGetTunneledData @ 0x1402578A8 (NtfsGetTunneledData.c)
 *     NtfsCleanupExceptionFilter @ 0x14025E368 (NtfsCleanupExceptionFilter.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140261F98 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     NtfsBypassIoDisableCore @ 0x14029B174 (NtfsBypassIoDisableCore.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1402A3BDC (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6C28 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rsi
  NTSTATUS v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // al
  int v23; // r9d
  __int64 v24; // rdi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // edx
  int v33; // esi
  __int64 v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  _BYTE *v42; // rcx
  char v43; // dl
  BOOL v44; // eax
  __int64 v45; // rcx
  unsigned int v46; // edx
  int v47; // r9d
  int v48; // r8d
  int v49; // eax
  int v50; // r8d
  int v51; // eax
  unsigned __int32 v52; // eax
  int v53; // eax
  char v54; // r8
  __int16 *v55; // r9
  __int64 v56; // r10
  char updated; // al
  struct _KPROCESS *RequestorProcess; // rax
  int v59; // eax
  _QWORD *v60; // rax
  int v61; // edx
  __int64 v62; // rcx
  BOOL v63; // eax
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rax
  unsigned int *v68; // rcx
  _QWORD *v69; // rax
  unsigned int v70; // ecx
  char v71; // dl
  int v72; // r9d
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // r12
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // rax
  __int64 v79; // r8
  char v80; // al
  BOOL v81; // eax
  __int64 v82; // rbx
  __int64 v83; // rdi
  int v84; // r8d
  volatile signed __int32 *v86; // r8
  __int64 v87; // rdx
  char v88; // al
  PIRP v89; // rax
  __int64 v90; // rcx
  PIRP v91; // rdi
  __int64 v92; // rcx
  SECTION_OBJECT_POINTERS *v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // r8
  int v96; // eax
  __int64 v97; // rdi
  __int64 v98; // rdi
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rcx
  int v102; // edx
  int v103; // eax
  int v104; // r8d
  __int64 v105; // rbx
  __int64 v106; // rcx
  int v107; // eax
  __int64 v108; // r8
  __int64 v109; // rbx
  volatile signed __int32 *v110; // r8
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // rdi
  int v114; // r8d
  char v116; // al
  _OWORD *ActivityIdThread; // rax
  __int64 *v118; // rax
  __int64 v119; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v121; // rcx
  __int64 v122; // rdx
  volatile signed __int32 *v123; // rax
  volatile signed __int32 *v124; // rdi
  unsigned int *v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rsi
  __int64 v128; // rcx
  unsigned int *v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rdx
  PVOID v132; // r8
  __int64 v133; // rcx
  __int64 v134; // rbx
  __int64 v135; // rcx
  _QWORD *i; // rcx
  unsigned int *v137; // rcx
  volatile signed __int32 *v138; // r8
  __int64 Scb; // rdx
  __int64 v140; // r8
  int v141; // edi
  __int64 v142; // r10
  __int64 *v143; // rax
  __int64 v144; // rcx
  int v145; // edi
  _QWORD *v146; // rdi
  int v147; // ecx
  BOOL v148; // eax
  __int64 v149; // rcx
  __int64 v150; // rax
  char v151; // di
  __int64 v152; // rbx
  __int64 v153; // rax
  int v154; // eax
  __int64 v155; // rcx
  int v156; // r8d
  __int64 v157; // rcx
  int v158; // edx
  unsigned int v159; // edi
  unsigned int v160; // esi
  __int64 v161; // r14
  _QWORD *NextChildScb; // rax
  int v163; // r8d
  int v164; // r9d
  _QWORD *v165; // rdx
  _QWORD *v166; // rdx
  _QWORD *v167; // rcx
  __int64 v168; // rdi
  __int64 v169; // rdx
  int v170; // eax
  unsigned int *MatchingLcbPair; // rax
  __int64 v172; // rdi
  __int64 v173; // rsi
  __int64 v174; // rcx
  __int64 v175; // rax
  _QWORD *v176; // rax
  __int16 v177; // di
  char v178; // al
  int v179; // r8d
  __int64 v180; // rbx
  _DWORD *v181; // rax
  int v182; // r8d
  __int64 v183; // rcx
  signed __int64 v184; // rdx
  int v185; // r8d
  signed __int64 v186; // r10
  _QWORD *NextParentLcb; // rax
  __int64 v188; // rdi
  __int64 v189; // r8
  unsigned int v190; // ecx
  __int64 v191; // rdx
  __int64 v192; // rax
  char v193; // al
  __int64 v194; // rcx
  __int64 v195; // rax
  __int64 v196; // rdi
  int v197; // r8d
  signed __int64 v199; // r9
  __int64 v200; // r8
  int v201; // edx
  __int64 v202; // r8
  __int64 v203; // rax
  int v204; // edx
  __int64 v205; // rcx
  __int64 v207; // rax
  _QWORD *v208; // rax
  char v209; // di
  __int64 v210; // r14
  __int64 v211; // rdi
  __int64 v212; // r8
  int v213; // ecx
  __int64 v214; // r8
  NTSTATUS v215; // eax
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutineb; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinec; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutined; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinee; // [rsp+20h] [rbp-418h]
  char v223[8]; // [rsp+38h] [rbp-400h]
  int v224; // [rsp+70h] [rbp-3C8h]
  char v225; // [rsp+70h] [rbp-3C8h]
  char v226; // [rsp+70h] [rbp-3C8h]
  char v227; // [rsp+70h] [rbp-3C8h]
  char v228; // [rsp+70h] [rbp-3C8h]
  char v229; // [rsp+70h] [rbp-3C8h]
  _QWORD *v230; // [rsp+78h] [rbp-3C0h] BYREF
  int v231[2]; // [rsp+80h] [rbp-3B8h] BYREF
  _BYTE v232[4]; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int v233; // [rsp+8Ch] [rbp-3ACh]
  int v234[2]; // [rsp+90h] [rbp-3A8h]
  __int64 v235; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-398h] BYREF
  _QWORD *v237; // [rsp+A8h] [rbp-390h]
  __int64 v238; // [rsp+B0h] [rbp-388h] BYREF
  char v239; // [rsp+B8h] [rbp-380h]
  char v240; // [rsp+B9h] [rbp-37Fh]
  __int64 v241; // [rsp+C0h] [rbp-378h]
  char v242; // [rsp+C8h] [rbp-370h]
  char v243; // [rsp+C9h] [rbp-36Fh]
  int v244; // [rsp+CCh] [rbp-36Ch]
  PIRP Irp; // [rsp+D0h] [rbp-368h]
  _QWORD *v246; // [rsp+D8h] [rbp-360h]
  bool v247; // [rsp+E0h] [rbp-358h] BYREF
  char v248; // [rsp+E1h] [rbp-357h] BYREF
  bool v249; // [rsp+E2h] [rbp-356h] BYREF
  char v250[5]; // [rsp+E3h] [rbp-355h] BYREF
  __int64 Fcb; // [rsp+E8h] [rbp-350h]
  _QWORD *v252; // [rsp+F0h] [rbp-348h] BYREF
  __int64 v253; // [rsp+F8h] [rbp-340h]
  int v254; // [rsp+100h] [rbp-338h]
  volatile signed __int32 *v255; // [rsp+108h] [rbp-330h]
  int v256; // [rsp+110h] [rbp-328h]
  _QWORD *Lcb; // [rsp+118h] [rbp-320h]
  PLARGE_INTEGER TruncateSize; // [rsp+128h] [rbp-310h]
  int v259; // [rsp+130h] [rbp-308h]
  _QWORD *v260; // [rsp+138h] [rbp-300h]
  int v261; // [rsp+140h] [rbp-2F8h]
  unsigned int v262; // [rsp+144h] [rbp-2F4h]
  unsigned int v263; // [rsp+148h] [rbp-2F0h]
  int v264; // [rsp+14Ch] [rbp-2ECh]
  unsigned int v265; // [rsp+150h] [rbp-2E8h]
  unsigned int v266; // [rsp+154h] [rbp-2E4h]
  unsigned int v267; // [rsp+158h] [rbp-2E0h]
  volatile signed __int32 *v268; // [rsp+160h] [rbp-2D8h]
  __int64 v269[12]; // [rsp+170h] [rbp-2C8h] BYREF
  __int64 v270; // [rsp+1D0h] [rbp-268h] BYREF
  __int64 v271; // [rsp+1D8h] [rbp-260h] BYREF
  __int128 v272; // [rsp+1E0h] [rbp-258h] BYREF
  __int128 v273; // [rsp+1F0h] [rbp-248h] BYREF
  __int128 v274; // [rsp+200h] [rbp-238h] BYREF
  __int64 v275; // [rsp+210h] [rbp-228h]
  _QWORD *v276; // [rsp+218h] [rbp-220h]
  __int64 v277; // [rsp+220h] [rbp-218h]
  _IRP *v278; // [rsp+228h] [rbp-210h]
  _IO_STATUS_BLOCK v279; // [rsp+300h] [rbp-138h] BYREF
  __int64 v280[27]; // [rsp+320h] [rbp-118h] BYREF
  __int128 v281; // [rsp+3F8h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)v234 = a1;
  Irp = a2;
  v278 = a2;
  v4 = 0;
  v233 = 0;
  v256 = 0;
  v235 = 0LL;
  *(_QWORD *)v231 = 0LL;
  v230 = 0LL;
  FsContext = 0LL;
  v252 = 0LL;
  v238 = 0LL;
  Fcb = 0LL;
  v253 = 0LL;
  v268 = 0LL;
  Lcb = 0LL;
  v255 = 0LL;
  v246 = 0LL;
  memset(v269, 0, 0x58uLL);
  TruncateSize = 0LL;
  v271 = 0LL;
  v232[0] = 0;
  memset(v280, 0, 0xC0uLL);
  v224 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v280[1] = (__int64)&v280[4];
  v280[3] = (__int64)&v280[7];
  LODWORD(v280[0]) = 1572864;
  LODWORD(v280[2]) = 3407872;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  v241 = v5;
  v244 = NtfsDecodeFileObject(v3, v5, &v235, v231, &v230, &FsContext, 0);
  if ( ((v244 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 40);
    if ( v6 != v230[36] + 16LL
      && *((_DWORD *)v230 + 64) == 128
      && (*(_QWORD *)(v6 + 40)
       || (v207 = v230[66]) != 0 && (v208 = *(_QWORD **)(v207 + 112)) != 0LL && v6 == *v208 + 16LL) )
    {
      BYTE2(v224) = 64;
    }
    BYTE1(v224) = 4 * (*((_BYTE *)FsContext + 4) & 8);
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_140099978 & 0x10000000) != 0 )
    {
      LOBYTE(v224) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v224) = 0;
    }
    v7 = v235;
    if ( v244 == 4 )
    {
      if ( (*(_DWORD *)(v235 + 4) & 2) != 0 && (*(_QWORD *)(v235 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
      {
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, v235, 82);
          LOBYTE(v224) = v224 | 1;
          v7 = v235;
        }
        NtfsAcquireExclusiveVcb(v3, v7, 1);
LABEL_8:
        v9 = *(_QWORD *)v231;
        if ( (*(_DWORD *)(v235 + 4) & 0x8000823) == 1 && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x80u) == 0 )
          BYTE2(v224) |= 8u;
        if ( (*(_DWORD *)(v235 + 4) & 0x2000020) != 0 || (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x8000000) != 0 )
          BYTE2(v224) |= 0x10u;
        if ( (*(_DWORD *)(v235 + 4) & 0x4000000) != 0 )
          BYTE1(v224) |= 8u;
        if ( *(_QWORD *)(*(_QWORD *)v231 + 112LL) )
        {
          LOBYTE(v8) = 1;
          if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v231, v8) )
          {
            v10 = 0;
            v263 = 0;
            while ( v10 < 2 )
            {
              v11 = v3 + 8LL * v10;
              v12 = *(_QWORD *)(v11 + 40);
              if ( !v12 || v12 == v9 )
              {
                *(_QWORD *)(v11 + 40) = v9;
                break;
              }
              v263 = ++v10;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb(v3, v230[23], (__int64)v230, 8);
          if ( !*(_QWORD *)(*(_QWORD *)v231 + 112LL) )
          {
LABEL_22:
            if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
            {
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 256);
              --*((_DWORD *)v230 + 112);
            }
            if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            {
              --*((_DWORD *)v230 + 136);
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x8000);
            }
            if ( (*(_DWORD *)(v5 + 80) & 0x800000) != 0 )
              NtfsBypassIoDisableCore(v3);
            v13 = (_QWORD *)*((_QWORD *)FsContext + 9);
            v237 = v13;
            v260 = v13;
            v252 = v13;
            if ( v13 )
            {
              if ( (*((_DWORD *)v13 + 1) & 2) != 0 )
              {
                v13 = 0LL;
                v237 = 0LL;
                v252 = 0LL;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
              }
              else
              {
                v14 = v13[3];
                v238 = v14;
                if ( v14 )
                  Fcb = *(_QWORD *)(v14 + 184);
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v244 == 2 )
              TxfUnmarkObjectAsClfsLog((__int64)v230, (__int64)FsContext);
            if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            {
              v159 = 0;
              v265 = 0;
              v261 = 0;
              v160 = 0;
              v266 = 0;
              v264 = 0;
              v161 = 0LL;
              *(_DWORD *)(*(_QWORD *)v231 + 4LL) &= ~0x40000000u;
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 512);
              _InterlockedDecrement((volatile signed __int32 *)(v235 + 276));
              while ( 1 )
              {
                NextChildScb = NtfsGetNextChildScb(*(__int64 *)v231, v161, 1);
                v161 = (__int64)NextChildScb;
                if ( !NextChildScb )
                  break;
                v163 = 0;
                v261 = 0;
                v164 = 0;
                v264 = 0;
                v165 = (_QWORD *)NextChildScb[60];
                if ( v165 == NextChildScb + 60 )
                  v166 = 0LL;
                else
                  v166 = v165 - 5;
                while ( v166 )
                {
                  if ( (v166[1] & 4) == 0 )
                    v261 = --v163;
                  if ( (*((_DWORD *)v166 + 1) & 0x80000) == 0 && !*(_WORD *)(v166[14] + 75LL) )
                    v264 = ++v164;
                  v167 = (_QWORD *)v166[5];
                  v166 = 0LL;
                  if ( NextChildScb + 60 != v167 )
                    v166 = v167 - 5;
                }
                v159 += v163;
                v265 = v159;
                v160 += v164;
                v266 = v160;
              }
              _InterlockedAdd((volatile signed __int32 *)(v235 + 268), v159);
              _InterlockedAdd((volatile signed __int32 *)(v235 + 264), v160);
              v13 = v237;
              v3 = *(_QWORD *)v234;
            }
            if ( (v224 & 0x80000) == 0 )
              goto LABEL_42;
            v15 = *((_QWORD *)FsContext + 10);
            if ( v15 && (*(_DWORD *)(v15 + 4) & 2) == 0 )
            {
              v233 = TxfSetupTransactionContextFromCcb(v3, v5, *(_DWORD *)(v15 + 36) == 0, 1, 0LL);
              if ( (v233 & 0x80000000) != 0 )
              {
                v252 = 0LL;
                HIBYTE(v224) = 32;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
                if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
                {
                  v168 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v168 + 136), 1u);
                  v253 = v168;
                  v169 = *(_QWORD *)(v168 + 24);
                  if ( v169
                    && *(_QWORD *)(v169 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
                    && (*(_DWORD *)(v168 + 4) & 0x2000000) == 0 )
                  {
                    HIBYTE(v224) = 40;
                    if ( v13 )
                    {
                      v170 = *((_DWORD *)v13 + 1);
                      if ( (v170 & 2) == 0 )
                      {
                        if ( (v170 & 1) != 0
                          || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v13[6] + 4LL) & 0x20) != 0 )
                        {
                          MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair(v13);
                          ++*(_WORD *)(*(_QWORD *)v231 + 188LL);
                          ++*(_DWORD *)(v168 + 20);
                          if ( MatchingLcbPair )
                            ClearFlagInterlocked(MatchingLcbPair + 1, 1);
                          ClearFlagInterlocked((unsigned int *)v13 + 1, 1);
                          if ( (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 )
                          {
                            *(_DWORD *)(*(_QWORD *)v231 + 4LL) &= ~0x20u;
                            v3 = *(_QWORD *)v234;
                          }
                        }
                        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 4LL) & 0x800) == 0 )
                          HIBYTE(v224) = 44;
                      }
                    }
                    v13 = 0LL;
                    v237 = 0LL;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v168 + 136));
                  v253 = 0LL;
                }
                v233 = 0;
              }
              else if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
              {
                HIBYTE(v224) = 2;
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL), 1u);
                v67 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                v253 = v67;
                if ( v260 )
                {
                  if ( (*((_DWORD *)v260 + 1) & 2) != 0 )
                  {
                    Lcb = v260;
                    HIBYTE(v224) = 3;
                  }
                  else
                  {
                    Lcb = v13;
                    if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
                    {
                      v247 = 0;
                      v248 = 0;
                      if ( (*((_DWORD *)v13 + 1) & 1) != 0
                        || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v13[6] + 4LL) & 0x20) != 0 )
                      {
                        v68 = (unsigned int *)((char *)FsContext + 8);
                        if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                          SetFlagInterlocked(v68, 0x10000u);
                        else
                          ClearFlagInterlocked(v68, 0x10000);
                      }
                      else if ( (*(_DWORD *)(*(_QWORD *)v231 + 176LL) & 0x10000000) == 0
                             || NtfsIsLinkDeleteable(v3, *(__int64 *)v231, (__int64)&v248, &v247) )
                      {
                        --*(_WORD *)(*(_QWORD *)v231 + 188LL);
                        SetFlagInterlocked((unsigned int *)v13 + 1, 1u);
                        v137 = (unsigned int *)((char *)FsContext + 8);
                        if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                          SetFlagInterlocked(v137, 0x10000u);
                        else
                          ClearFlagInterlocked(v137, 0x10000);
                        BYTE2(v224) |= 0x20u;
                        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 20LL);
                        if ( (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)v231 + 4LL) |= 0x20u;
                          v13 = v237;
                          v3 = *(_QWORD *)v234;
                        }
                      }
                    }
                    HIBYTE(v224) = 19;
                    if ( (*((_DWORD *)v13 + 1) & 1) == 0
                      && ((*(_BYTE *)(v13[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v13[6] + 4LL) & 0x20) == 0) )
                    {
                      goto LABEL_342;
                    }
                    v69 = NtfsFindMatchingLcbPair(v13);
                    v70 = *((_DWORD *)v13 + 8);
                    v267 = v70;
                    if ( v69 )
                    {
                      v70 += *((_DWORD *)v69 + 8);
                      v267 = v70;
                    }
                    v71 = 19;
                    if ( v70 > 1 )
                    {
LABEL_342:
                      v71 = 3;
                      HIBYTE(v224) = 3;
                    }
                    if ( (v71 & 0x10) != 0
                      && *(_WORD *)(*(_QWORD *)v231 + 190LL) == 1
                      && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 144LL) > 1u )
                    {
                      HIBYTE(v224) = v71 & 0xEF;
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 4LL) |= 0x800u;
                    }
                  }
                }
                else if ( *(_WORD *)(v67 + 144) == 1 && (*(_DWORD *)(v67 + 4) & 0x800) != 0 )
                {
                  v272 = 0LL;
                  HIBYTE(v224) = 18;
                  memset(v269, 0, 0x58uLL);
                  LOBYTE(v224) = v224 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(__int64 *)v231,
                          (_DWORD *)(*(_QWORD *)v231 + 8LL),
                          48,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v269) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      v3,
                      2,
                      460131,
                      0,
                      (_DWORD *)(*(_QWORD *)v231 + 8LL),
                      *(__int64 *)v231,
                      0);
                    NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070563LL);
                    v134 = *(_QWORD *)v234;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x70563u);
                    NtfsRaiseStatusInternal(v134, -1073741566, v231[0] + 8, v231[0], 460131LL);
                  }
                  v196 = v269[0] + *(unsigned __int16 *)(v269[0] + 20);
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL));
                  v253 = 0LL;
                  v197 = *(_DWORD *)(*(_QWORD *)v231 + 8LL);
                  if ( v197 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 320LL) + 88LL) == v197 )
                    v138 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)v231 + 96LL) + 6248LL);
                  else
                    v138 = *(volatile signed __int32 **)(*(_QWORD *)v231 + 320LL);
                  LODWORD(PostIrpRoutined) = 66;
                  Fcb = NtfsCreateFcb(v3, v235, v138, *(_QWORD *)v196, PostIrpRoutined, 0LL);
                  Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                  v238 = Scb;
                  if ( (*(_DWORD *)(Scb + 200) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb(v3, Scb);
                    Scb = v238;
                  }
                  *((_QWORD *)&v272 + 1) = v196 + 66;
                  LOWORD(v272) = 2 * *(unsigned __int8 *)(v196 + 64);
                  WORD1(v272) = v272;
                  Lcb = NtfsCreateLcb(v3, Scb, *(__int64 *)v231, (const void **)&v272, *(_BYTE *)(v196 + 65), 0LL);
                  v232[0] = 1;
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL), 1u);
                  v253 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL));
                v253 = 0LL;
                if ( (v224 & 0x10000000) != 0 )
                {
                  v259 = 18;
                  v275 = 0LL;
                  v141 = 18;
                  if ( v232[0] )
                    v141 = 22;
                  v259 = v141;
                  if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                  {
                    v141 |= 1u;
                    v259 = v141;
                  }
                  LOBYTE(v280[23]) = 0;
                  v142 = v230[23];
                  if ( *(_WORD *)(v142 + 190) == 1 )
                  {
                    NtfsPostUsnChangeWithOverrideOption(v3, v142, -2147483136, 0, 0LL, 0LL, 0LL);
                  }
                  else
                  {
                    v144 = 0LL;
                    if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                      v144 = Lcb[24];
                    NtfsPostUsnChangeWithOverrideOption(v3, v142, -2147418112, 0, 0LL, 0LL, v144);
                    NtfsUpdateFileTimestampsForChange(v230[23], (__int64)FsContext, 0);
                  }
                  if ( *(int *)(v235 + 4) < 0 || (v143 = &v280[14], (*(_DWORD *)(v5 + 80) & 0x20000) != 0) )
                    v143 = 0LL;
                  TxfDeleteFile(v3, v230[23], (__int64)Lcb, v141, 0LL, v280, (__int64)v143);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 4LL) &= ~0x800u;
                  v145 = v233;
                  if ( v233 )
                  {
                    if ( v233 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                    {
                      v145 = -1072037844;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x706EBu);
                      v233 = -1072037844;
                      v3 = *(_QWORD *)v234;
                    }
                    TxfRaiseAndAbortAtTopLevelPriv(
                      v3,
                      0LL,
                      0,
                      0,
                      0,
                      v145,
                      (__int64)"NtfsCommonCleanup",
                      (__int64)"Cleanup.c",
                      250);
                  }
                  if ( v232[0] || *(_DWORD *)(v3 + 24) )
                  {
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                  }
                  else
                  {
                    NtfsAcquireExclusiveScbEx(v3, v238, 0);
                    v232[0] = 1;
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(v238 + 184), 0);
                    v232[0] = 0;
                  }
                  if ( !v233 )
                  {
                    if ( (*(_DWORD *)(v5 + 80) & 0x20000) == 0 && *(_DWORD *)(v235 + 4) >= 0 )
                    {
                      v146 = Lcb;
                      NtfsGetTunneledData(v3, *(_QWORD *)v231, *(unsigned __int8 *)(Lcb[24] + 65LL), &v280[14]);
                      if ( FsContext )
                        v147 = *((_DWORD *)FsContext + 1);
                      else
                        v147 = 0;
                      v148 = (v147 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v238 + 184) + 16LL) & 0x400) != 0;
                      FsRtlAddToTunnelCacheEx(
                        v235 + 4720,
                        *(_QWORD *)(*(_QWORD *)(v238 + 184) + 8LL),
                        v280,
                        &v280[2],
                        *(_BYTE *)(v146[24] + 65LL) & 2 | v148,
                        80,
                        &v280[14]);
                    }
                    if ( (v224 & 0x2000) == 0 && *(_WORD *)v230 != 1796 )
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        v235,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        (*(_WORD *)v230 == 1795) + 1,
                        2,
                        Fcb,
                        0LL);
                  }
                }
                if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                  && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 4LL) & 0x800) != 0 || (v224 & 0x10000000) != 0) )
                {
                  ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
                }
                else if ( *((_DWORD *)v230 + 64) == 128 )
                {
                  if ( *((_WORD *)v230 + 132) )
                  {
                    v149 = v230[66];
                    if ( *(_DWORD *)(v149 + 36) == 1 )
                    {
                      v150 = TxfCurrentWritableVersion(v149, 0, 1);
                      v268 = (volatile signed __int32 *)v150;
                      if ( v150 )
                      {
                        if ( (*(_DWORD *)(v150 + 8) & 4) == 0
                          && (*(_DWORD *)(v230[66] + 24LL) & 1) == 0
                          && ((v230[25] & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                        {
                          v151 = v224;
                          if ( (v224 & 0x10) != 0 )
                          {
                            NtfsCleanupAttributeContext(v3, v269);
                            v151 = v224;
                          }
                          memset(v269, 0, 0x58uLL);
                          LOBYTE(v224) = v151 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  v230[23],
                                  (_DWORD *)(v230[23] + 8LL),
                                  *((_DWORD *)v230 + 64),
                                  (PCUNICODE_STRING)(v230 + 33),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v269)
                            && (v230[64] & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              v3,
                              2,
                              460719,
                              0,
                              (_DWORD *)(v230[23] + 8LL),
                              v230[23],
                              0);
                            NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707AFLL);
                            v152 = *(_QWORD *)v234;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x707AFu);
                            NtfsRaiseStatusInternal(v152, -1073741566, v230[23] + 8, v230[23], 460719LL);
                          }
                          TxfOverwriteAttribute(v3, v230, v269, 1LL);
                          BYTE2(v224) |= 0x80u;
                        }
                      }
                    }
                  }
                }
                if ( v268 )
                {
                  LOBYTE(v140) = 6;
                  TxfDereferenceTxfVscb(v268, 0, v140, 0);
                }
              }
            }
            if ( (v224 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v231) )
            {
LABEL_42:
              if ( v244 == 2 )
              {
                if ( (v230[25] & 0x20) == 0
                  && (v224 & 0x80000) != 0
                  && (v224 & 0x100000) == 0
                  && NtfsIsFileStillValid(v230[23]) )
                {
                  NtfsUpdateScbFromAttribute(v3, (__int64)v230, 0LL);
                }
                NtfsClearSfioReservation(v3, (_DWORD)Irp, v5, v235, (__int64)v230, (__int64)FsContext);
                NtfsSnapshotScb(v3, (__int64)v230);
                v17 = (__int64)v230;
                v18 = *((_DWORD *)v230 + 64);
                if ( v18 == 128 && *(_WORD *)v230 == 1797
                  || v18 == 160
                  && *((_WORD *)v230 + 132) == 8
                  && *(_QWORD *)v230[34] == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v230 - 1795) <= 1u )
                {
                  FsRtlCheckOplock((POPLOCK)v230 + 11, Irp, 0LL, 0LL, 0LL);
                  v17 = (__int64)v230;
                }
                if ( *(_WORD *)v17 == 1797 && *(_QWORD *)(v17 + 584) )
                {
                  RequestorProcess = IoGetRequestorProcess(Irp);
                  FsRtlFastUnlockAll((PFILE_LOCK)v230[73], (PFILE_OBJECT)v5, RequestorProcess, 0LL);
                  v17 = (__int64)v230;
                }
                if ( (*(_DWORD *)(*(_QWORD *)(v17 + 192) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v17 == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v17 + 88)),
                      v17 = (__int64)v230,
                      IsFastIoPossible) )
                {
                  if ( *((_DWORD *)v230 + 113)
                    || (v20 = v230[73]) != 0 && *(_BYTE *)(v20 + 16)
                    || (v21 = v230[24], (*(_DWORD *)(v21 + 4) & 0x2000000) != 0)
                    || (v230[64] & 0x4000000) != 0
                    || v230[66]
                    || *(_QWORD *)(v21 + 40) )
                  {
                    v22 = 2;
                  }
                  else
                  {
                    v22 = 1;
                  }
                }
                else
                {
                  v22 = 0;
                }
                *(_BYTE *)(v17 + 5) = v22;
                if ( (v224 & 0x80000) == 0 || (v224 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v231) )
                {
                  *(_DWORD *)(v5 + 80) |= 0x4000u;
                  if ( (v224 & 0x80000) == 0 || !NtfsIsFileStillValid(*(__int64 *)v231) )
                    TruncateSize = &NtfsLarge0;
                  goto LABEL_111;
                }
                NtfsUpdateScbFromFileObject(v5, (__int64)v230, 1);
                *(_DWORD *)(v5 + 80) |= 0x4000u;
                if ( v233 )
                {
LABEL_111:
                  v24 = (__int64)v230;
                  goto LABEL_112;
                }
                if ( !v13
                  || ((v23 = *((_DWORD *)v13 + 1), (v23 & 1) != 0)
                   || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v13[6] + 4LL) & 0x20) != 0)
                  && *((_DWORD *)v13 + 47) == 1 )
                {
                  if ( (v224 & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x8000) != 0 )
                  {
                    NtfsPostSpecial(v3, v235, (unsigned int)NtfsDeleteUsnSpecial, v235 + 2144, 13);
                    BYTE1(v224) &= ~1u;
                    ++*(_WORD *)(*(_QWORD *)v231 + 188LL);
                    *(_DWORD *)(*(_QWORD *)v231 + 4LL) &= ~0x20u;
                    v13 = v237;
                    if ( v237 )
                    {
                      ClearFlagInterlocked((unsigned int *)v237 + 1, 1);
                      v3 = *(_QWORD *)v234;
                    }
                    else
                    {
                      v3 = *(_QWORD *)v234;
                      while ( 1 )
                      {
                        NextParentLcb = NtfsGetNextParentLcb(v3, *(__int64 *)v231, v13);
                        v13 = NextParentLcb;
                        v237 = NextParentLcb;
                        if ( !NextParentLcb )
                          break;
                        ClearFlagInterlocked((unsigned int *)NextParentLcb + 1, 1);
                      }
                    }
                    goto LABEL_71;
                  }
                  if ( (v224 & 0x100) != 0 )
                  {
                    if ( v13 )
                    {
                      v246 = v13;
                    }
                    else
                    {
                      for ( i = *(_QWORD **)(*(_QWORD *)v231 + 48LL); ; i = (_QWORD *)*i )
                      {
                        v276 = i;
                        if ( i == (_QWORD *)(*(_QWORD *)v231 + 48LL) )
                          break;
                        v246 = i - 7;
                        if ( (*((_DWORD *)i - 13) & 2) == 0 )
                        {
                          v79 = *(i - 4);
                          v238 = v79;
                          if ( v79 )
                            Fcb = *(_QWORD *)(v79 + 184);
                          goto LABEL_370;
                        }
                      }
                    }
                    v79 = v238;
LABEL_370:
                    if ( v79 )
                    {
                      v80 = v224;
                    }
                    else
                    {
                      v274 = 0LL;
                      memset(v269, 0, 0x58uLL);
                      v225 = v224 | 0x10;
                      v246 = 0LL;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(__int64 *)v231,
                              (_DWORD *)(*(_QWORD *)v231 + 8LL),
                              48,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v269) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          462133,
                          0,
                          (_DWORD *)(*(_QWORD *)v231 + 8LL),
                          *(__int64 *)v231,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D35LL);
                        v82 = *(_QWORD *)v234;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x70D35u);
                        NtfsRaiseStatusInternal(v82, -1073741566, v231[0] + 8, v231[0], 462133LL);
                      }
                      v83 = v269[0] + *(unsigned __int16 *)(v269[0] + 20);
                      v84 = *(_DWORD *)(*(_QWORD *)v231 + 8LL);
                      if ( v84 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 320LL) + 88LL) == v84 )
                        v86 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)v231 + 96LL) + 6248LL);
                      else
                        v86 = *(volatile signed __int32 **)(*(_QWORD *)v231 + 320LL);
                      LODWORD(PostIrpRoutine) = 66;
                      Fcb = NtfsCreateFcb(v3, v235, v86, *(_QWORD *)v83, PostIrpRoutine, 0LL);
                      v87 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                      v238 = v87;
                      if ( (*(_DWORD *)(v87 + 200) & 0x200) != 0 )
                      {
                        NtfsSnapshotScb(v3, v87);
                        v87 = v238;
                      }
                      *((_QWORD *)&v274 + 1) = v83 + 66;
                      LOWORD(v274) = 2 * *(unsigned __int8 *)(v83 + 64);
                      WORD1(v274) = v274;
                      NtfsCreateLcb(v3, v87, *(__int64 *)v231, (const void **)&v274, *(_BYTE *)(v83 + 65), 0LL);
                      v232[0] = 1;
                      NtfsCleanupAttributeContext(v3, v269);
                      v80 = v225 & 0xEF;
                      v79 = v238;
                    }
                    LOBYTE(v224) = v80 & 0xFB;
                    LOBYTE(v280[23]) = 0;
                    if ( (v224 & 0x2000) == 0
                      && v79
                      && *((_QWORD *)FsContext + 9)
                      && (*(_DWORD *)(v5 + 80) & 0x20000) == 0
                      && *(_DWORD *)(v235 + 4) >= 0 )
                    {
                      NtfsDeleteFile(v3, (__int64)v280, (__int64)&v280[14]);
                      NtfsGetTunneledData(
                        v3,
                        *(_QWORD *)v231,
                        *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                        &v280[14]);
                      v81 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                         && (*(_DWORD *)(*(_QWORD *)(v238 + 184) + 16LL) & 0x400) != 0;
                      FsRtlAddToTunnelCacheEx(
                        v235 + 4720,
                        *(_QWORD *)(*(_QWORD *)(v238 + 184) + 8LL),
                        v280,
                        &v280[2],
                        (BYTE1(v280[23]) != 0 ? 2 : 0) | v81,
                        80,
                        &v280[14]);
                    }
                    else
                    {
                      NtfsDeleteFile(v3, (__int64)v280, 0LL);
                    }
                    --*(_WORD *)(*(_QWORD *)v231 + 190LL);
                    LOBYTE(v224) = v224 | 0x20;
                    v246 = 0LL;
                    if ( !v233 )
                    {
                      v88 = BYTE1(v224);
                      if ( (v224 & 0x2000) == 0 )
                      {
                        NtfsReportDirNotify(
                          v3,
                          *((_QWORD *)FsContext + 9),
                          v235,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          1,
                          2,
                          Fcb,
                          0LL);
                        v88 = BYTE1(v224);
                      }
                      BYTE1(v224) = v88 | 2;
                      ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
                      TruncateSize = &NtfsLarge0;
                    }
LABEL_71:
                    v24 = (__int64)v230;
                    if ( *((_DWORD *)v230 + 52) != 1 && (v224 & 0x800000) == 0
                      || !*(_WORD *)(*(_QWORD *)v231 + 188LL)
                      || v233 )
                    {
                      goto LABEL_78;
                    }
                    if ( (v224 & 0x400) == 0 && (v224 & 0x800000) == 0 )
                    {
                      if ( *((_DWORD *)v230 + 64) && (v230[25] & 4) != 0 )
                      {
                        if ( (v224 & 0x40000000) == 0
                          && (v224 & 0x4000) == 0
                          && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x100) == 0 )
                        {
                          NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v231, (__int64 *)&v252, &v238, 1, 0);
                          v24 = (__int64)v230;
                        }
                        if ( (*(_DWORD *)(v24 + 200) & 8) != 0 )
                        {
                          memset(v269, 0, 0x58uLL);
                          LOBYTE(v224) = v224 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(_QWORD *)(v24 + 184),
                                  (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                                  *(_DWORD *)(v24 + 256),
                                  (PCUNICODE_STRING)(v24 + 264),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v269)
                            && (v230[64] & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              v3,
                              2,
                              462944,
                              0,
                              (_DWORD *)(v230[23] + 8LL),
                              v230[23],
                              0);
                            NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071060LL);
                            v105 = *(_QWORD *)v234;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x71060u);
                            NtfsRaiseStatusInternal(v105, -1073741566, v230[23] + 8, v230[23], 462944LL);
                          }
                          LODWORD(PostIrpRoutineb) = 0;
                          NtfsChangeAttributeValue(v3, v231[0], (SIZE_T)PostIrpRoutineb, 1, 1, 0, 0, (__int64)v269);
                          v66 = (__int64)v230;
                          if ( ((*((_DWORD *)v230 + 8) + 7) & 0xFFFFFFF8) != *((_DWORD *)v230 + 6) )
                          {
                            v106 = (*((_DWORD *)v230 + 8) + 7) & 0xFFFFFFF8;
                            v107 = *((_DWORD *)v230 + 50);
                            if ( (v107 & 0x20000) != 0 && v230[3] > v106 && v230[58] > v106 )
                            {
                              if ( (v107 & 0x200) != 0 )
                              {
                                v66 = (__int64)v230;
                                v13 = v237;
                                v3 = *(_QWORD *)v234;
                              }
                              *(_QWORD *)(v66 + 464) = v106;
                              v66 = (__int64)v230;
                            }
                            *(_QWORD *)(v66 + 24) = v106;
                            v66 = (__int64)v230;
                          }
                        }
                        else
                        {
                          NtfsWriteFileSizes(v3, v24, 0LL, 0, 1, 1);
                          v66 = (__int64)v230;
                        }
                        NtfsUpdateScbFromFileObject(v5, v66, 1);
                        v24 = (__int64)v230;
                      }
LABEL_78:
                      if ( v233
                        || *(_DWORD *)(v24 + 208) != 1
                        || !*(_WORD *)(*(_QWORD *)v231 + 188LL)
                        || (v224 & 0x400) != 0
                        || *(_QWORD *)(v5 + 40) != *(_QWORD *)(v24 + 288) + 16LL
                        || (v25 = *(_DWORD *)(v24 + 256)) == 0
                        || v25 == 32 && *(_QWORD *)(v24 + 184) == *(_QWORD *)(*(_QWORD *)(v235 + 48) + 184LL)
                        || (*(_DWORD *)(v24 + 200) & 1) == 0 )
                      {
LABEL_86:
                        v26 = *(_DWORD *)(v24 + 204);
                        if ( v26 )
                        {
                          if ( *(_DWORD *)(v24 + 208) == v26 + 1
                            && !*(_DWORD *)(v24 + 452)
                            && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                          {
                            v119 = *(_QWORD *)(v24 + 288);
                            if ( *(_QWORD *)(v119 + 16) )
                            {
                              if ( !*(_QWORD *)(v119 + 32) && (*(_DWORD *)(v5 + 80) & 8) == 0 && !v233 )
                              {
                                CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v119 + 16), 0LL);
                                v24 = (__int64)v230;
                                if ( CanFileBeTruncated )
                                {
                                  if ( (*(_DWORD *)(v230[23] + 4LL) & 0x100) == 0 && (v224 & 0x4000) == 0 )
                                  {
                                    NtfsCheckpointCurrentTransaction(v3);
                                    if ( v232[0] )
                                    {
                                      NtfsReleaseFcbEx(v3, *(_QWORD *)(v238 + 184), 0);
                                      v232[0] = 0;
                                    }
                                    NtfsReleaseSharedResources(v3);
                                    NtfsFlushAndPurgeScb(v3, (__int64)v230);
                                    *(_DWORD *)(v3 + 20) = 0;
                                    v24 = (__int64)v230;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v17 = *(_QWORD *)v231;
                        if ( *(_DWORD *)(*(_QWORD *)v231 + 24LL) != 1
                          || (v224 & 4) == 0
                          || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 96LL) + 8428LL) > (unsigned int)NtfsMaxDelayCloseCount
                          || v233
                          || (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 4) != 0 )
                        {
                          goto LABEL_112;
                        }
                        goto LABEL_302;
                      }
                      BYTE2(v224) |= 1u;
                      if ( (v224 & 0x40000000) == 0
                        && (v224 & 0x4000) == 0
                        && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x100) == 0 )
                      {
                        NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v231, (__int64 *)&v252, &v238, 1, 0);
                        v24 = (__int64)v230;
                      }
                      v72 = *(_DWORD *)(v24 + 200);
                      if ( (v72 & 8) != 0 )
                      {
                        if ( ((*(_DWORD *)(v24 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v24 + 24) )
                        {
                          if ( (v224 & 0x10) != 0 )
                          {
                            NtfsCleanupAttributeContext(v3, v269);
                            v24 = (__int64)v230;
                          }
                          memset(v269, 0, 0x58uLL);
                          LOBYTE(v224) = v224 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(_QWORD *)(v24 + 184),
                                  (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                                  *(_DWORD *)(v24 + 256),
                                  (PCUNICODE_STRING)(v24 + 264),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v269)
                            && (v230[64] & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              v3,
                              2,
                              463147,
                              0,
                              (_DWORD *)(v230[23] + 8LL),
                              v230[23],
                              0);
                            NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007112BLL);
                            v99 = *(_QWORD *)v234;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x7112Bu);
                            NtfsRaiseStatusInternal(v99, -1073741566, v230[23] + 8, v230[23], 463147LL);
                          }
                          LODWORD(PostIrpRoutinea) = 0;
                          NtfsChangeAttributeValue(v3, v231[0], (SIZE_T)PostIrpRoutinea, 1, 1, 0, 0, (__int64)v269);
                          v100 = (__int64)v230;
                          v101 = (*((_DWORD *)v230 + 8) + 7) & 0xFFFFFFF8;
                          v102 = *((_DWORD *)v230 + 50);
                          if ( (v102 & 0x20000) != 0 && v230[3] > v101 && v230[58] > v101 )
                          {
                            if ( (v102 & 0x200) != 0 )
                            {
                              v100 = (__int64)v230;
                              v13 = v237;
                              v3 = *(_QWORD *)v234;
                            }
                            *(_QWORD *)(v100 + 464) = v101;
                            v100 = (__int64)v230;
                          }
                          *(_QWORD *)(v100 + 24) = v101;
                          v230[59] = v101;
                          v24 = (__int64)v230;
                        }
                        goto LABEL_357;
                      }
                      v73 = *(_QWORD *)(v24 + 24);
                      if ( !v73 )
                      {
LABEL_357:
                        NtfsUpdateScbFromFileObject(v5, v24, 1);
                        v24 = (__int64)v230;
                        goto LABEL_86;
                      }
                      v74 = *(unsigned int *)(v235 + 480);
                      v75 = (v74 + *(_QWORD *)(v24 + 32)) >> *(_BYTE *)(v235 + 488);
                      if ( (v74 + v73) >> *(_BYTE *)(v235 + 488) == v75 )
                      {
LABEL_356:
                        v271 = *(_QWORD *)(v24 + 32);
                        TruncateSize = (PLARGE_INTEGER)&v271;
                        goto LABEL_357;
                      }
                      if ( (v72 & 0x20000) != 0 )
                      {
                        if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v5 + 40), (PLARGE_INTEGER)(v24 + 32)) )
                        {
                          if ( (v224 & 8) != 0 )
                          {
                            *((_DWORD *)v230 + 50) &= ~1u;
                            BYTE2(v224) &= ~1u;
                          }
                          goto LABEL_516;
                        }
                        v24 = (__int64)v230;
                      }
                      NtfsDeleteAllocation(
                        v3,
                        (_FILE_OBJECT *)v5,
                        (struct _CC_FILE_SIZES *)v24,
                        v75,
                        0x7FFFFFFFFFFFFFFFLL,
                        1,
                        1);
LABEL_516:
                      v24 = (__int64)v230;
                      goto LABEL_356;
                    }
                    if ( (v224 & 0x40000000) == 0
                      && *(_QWORD *)(*(_QWORD *)v231 + 120LL)
                      && (v224 & 0x4000) == 0
                      && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x100) == 0 )
                    {
                      NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v231, (__int64 *)&v252, &v238, 1, 0);
                      v24 = (__int64)v230;
                    }
                    if ( *(_DWORD *)(v24 + 256) )
                    {
                      if ( (v224 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, v269);
                        v24 = (__int64)v230;
                      }
                      if ( *(_DWORD *)(v24 + 256) == 128
                        && ((*(_DWORD *)(v24 + 200) & 0x6000000) != 0 || *(_QWORD *)(v24 + 632) == -1LL)
                        && qword_140099A70 )
                      {
                        qword_140099A70(v3, *(_QWORD *)v231);
                        v24 = (__int64)v230;
                      }
                      memset(v269, 0, 0x58uLL);
                      v229 = v224 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(_QWORD *)(v24 + 184),
                              (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                              *(_DWORD *)(v24 + 256),
                              (PCUNICODE_STRING)(v24 + 264),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v269)
                        && (v230[64] & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462679, 0, (_DWORD *)(v230[23] + 8LL), v230[23], 0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F57LL);
                        v180 = *(_QWORD *)v234;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x70F57u);
                        NtfsRaiseStatusInternal(v180, -1073741566, v230[23] + 8, v230[23], 462679LL);
                      }
                      v177 = *(_WORD *)(v269[0] + 12);
                      do
                      {
                        NtfsDeleteAttributeRecord(v3, *(__int64 *)v231, 15, (__int64)v269);
                        if ( v269[5] )
                        {
                          *(_DWORD *)v223 = 0;
                          v178 = NtfsLookupExternalAttribute(
                                   v3,
                                   v230[23],
                                   *((_DWORD *)v230 + 64),
                                   (unsigned __int64)(v230 + 33),
                                   0LL,
                                   0,
                                   0LL,
                                   *(size_t *)v223,
                                   (__int64)v269);
                        }
                        else
                        {
                          v178 = NtfsLookupInFileRecord(
                                   v3,
                                   v230[23],
                                   0LL,
                                   *((_DWORD *)v230 + 64),
                                   (PCUNICODE_STRING)(v230 + 33),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v269);
                        }
                      }
                      while ( v178 );
                      NtfsCleanupAttributeContext(v3, v269);
                      LOBYTE(v224) = v229 & 0xEF;
                      if ( v177 >= 0 && *((__int16 *)v230 + 230) >= 0
                        || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, *(_QWORD *)v231) )
                      {
                        v179 = 0x200000;
                      }
                      else
                      {
                        v181 = NtfsAddStructToRollbackList(v3, 1827, *(__int64 *)v231, 1);
                        v182 = ~v181[11] & 0x200;
                        v181[11] |= v182;
                        v181[10] |= v182 & *(_DWORD *)(*(_QWORD *)v231 + 176LL);
                        v181[1] |= 0x10u;
                        *(_DWORD *)(*(_QWORD *)v231 + 176LL) &= ~0x200u;
                        *(_DWORD *)(*(_QWORD *)v231 + 184LL) |= 4u;
                        *(_DWORD *)(*(_QWORD *)v231 + 4LL) |= 0x10u;
                        v3 = *(_QWORD *)v234;
                        *(_DWORD *)(*(_QWORD *)v234 + 16LL) |= 4u;
                        v179 = 2129920;
                      }
                      NtfsPostUsnChangeWithOverrideOption(v3, v231[0], v179, 0, 0LL, 0LL, 0LL);
                      v24 = (__int64)v230;
                    }
                    if ( !v233 )
                    {
                      if ( (v224 & 0x800000) != 0 )
                      {
                        v270 = 0LL;
                        v270 = TxfWriteAttributeLogRecord(
                                 v3,
                                 v231[0],
                                 *(_DWORD *)(v24 + 256),
                                 (int)v24 + 264,
                                 0LL,
                                 0,
                                 0,
                                 0,
                                 16);
                        LODWORD(PostIrpRoutinee) = 0;
                        TxfUpdateTxfDataAttributeMembers(
                          v3,
                          *(__int64 *)v231,
                          0LL,
                          0LL,
                          (__int64)PostIrpRoutinee,
                          0,
                          (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x100000) == 0,
                          &v270,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      NtfsCheckpointCurrentTransaction(v3);
                      LOBYTE(v224) = v224 | 0x40;
                      v24 = (__int64)v230;
                    }
                    if ( *(_BYTE *)(v24 + 460) || (*(_DWORD *)(v24 + 512) & 1) != 0 )
                    {
                      *(_QWORD *)(v24 + 464) = 0LL;
                      v24 = (__int64)v230;
                    }
                    v154 = *(_DWORD *)(v24 + 200);
                    if ( (v154 & 0x20000) != 0 && *(__int64 *)(v24 + 24) > 0 && *(__int64 *)(v24 + 464) > 0 )
                    {
                      if ( (v154 & 0x200) != 0 )
                        v24 = (__int64)v230;
                      *(_QWORD *)(v24 + 464) = 0LL;
                      v24 = (__int64)v230;
                    }
                    *(_QWORD *)(v24 + 24) = 0LL;
                    v155 = (__int64)v230;
                    v156 = *((_DWORD *)v230 + 50);
                    if ( (v156 & 0x20000) == 0 || (__int64)v230[4] >= 0 )
                      goto LABEL_692;
                    v184 = 0LL;
                    if ( (__int64)v230[58] <= 0 )
                      v184 = v230[58];
                    if ( v184 <= v230[5] )
                    {
LABEL_692:
                      *(_QWORD *)(v155 + 32) = 0LL;
                      v157 = (__int64)v230;
                      if ( (v230[25] & 0x200) != 0 )
                        v157 = (__int64)v230;
                      v158 = *(_DWORD *)(v157 + 200);
                      if ( (v158 & 0x20000) == 0 )
                        goto LABEL_695;
                      v200 = *(_QWORD *)(v157 + 464);
                      if ( v200 >= 0 )
                      {
                        if ( *(__int64 *)(v157 + 40) <= 0 )
                          goto LABEL_695;
                        if ( *(_QWORD *)(*(_QWORD *)(v157 + 288) + 16LL) )
                        {
                          if ( v200 <= 0 )
                            goto LABEL_695;
                          if ( (v158 & 0x200) == 0 )
                          {
LABEL_917:
                            *(_QWORD *)(v157 + 464) = 0LL;
                            v157 = (__int64)v230;
LABEL_695:
                            *(_QWORD *)(v157 + 40) = 0LL;
                            *((_DWORD *)v230 + 64) = 0;
                            if ( (v224 & 0x800000) == 0 || (*(_DWORD *)(v230[66] + 24LL) & 1) != 0 )
                            {
                              *((_DWORD *)v230 + 128) |= 0x440u;
                              TruncateSize = &NtfsLarge0;
                            }
                            else
                            {
                              *((_DWORD *)v230 + 128) |= 0x200000u;
                              *(_DWORD *)(v230[66] + 24LL) |= 2u;
                            }
                            *((_DWORD *)v230 + 128) &= ~0x200u;
                            NtfsUpdateFileTimestampsForChange(*(__int64 *)v231, (__int64)FsContext, 0x400000u);
                            *(_DWORD *)(v5 + 80) &= ~0x4000u;
                            NtfsUpdateScbFromFileObject(v5, (__int64)v230, 1);
                            *(_DWORD *)(v5 + 80) |= 0x4000u;
                            v24 = (__int64)v230;
                            v13 = v237;
                            v3 = *(_QWORD *)v234;
                            goto LABEL_78;
                          }
                        }
                        else if ( (v158 & 0x200) == 0 || !v200 )
                        {
                          goto LABEL_917;
                        }
                      }
                      else if ( (v158 & 0x200) == 0 )
                      {
                        goto LABEL_917;
                      }
                      v157 = (__int64)v230;
                      goto LABEL_917;
                    }
                    if ( (v156 & 0x200) != 0 )
                      v155 = (__int64)v230;
                    v185 = *(_DWORD *)(v155 + 200);
                    if ( (v185 & 0x20000) != 0 )
                    {
                      v186 = *(_QWORD *)(v155 + 464);
                      if ( v186 < v184 )
                      {
                        if ( (v185 & 0x200) == 0 )
                          goto LABEL_904;
                        goto LABEL_903;
                      }
                      if ( *(_QWORD *)(v155 + 40) > v184 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v155 + 288) + 16LL) )
                        {
                          if ( v184 == 0x7FFFFFFFFFFFFFFFLL )
                          {
                            if ( (v185 & 0x200) != 0 && v186 != 0x7FFFFFFFFFFFFFFFLL )
                              v155 = (__int64)v230;
                            *(_QWORD *)(v155 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                            v155 = (__int64)v230;
                          }
                          else
                          {
                            v199 = (v184 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                            if ( v199 < v186 )
                            {
                              if ( (v185 & 0x200) != 0 )
                                v155 = (__int64)v230;
                              *(_QWORD *)(v155 + 464) = v199;
                              v155 = (__int64)v230;
                            }
                          }
                          goto LABEL_905;
                        }
                        if ( (v185 & 0x200) == 0 || v186 == v184 )
                          goto LABEL_904;
LABEL_903:
                        v155 = (__int64)v230;
LABEL_904:
                        *(_QWORD *)(v155 + 464) = v184;
                        v155 = (__int64)v230;
                      }
                    }
LABEL_905:
                    *(_QWORD *)(v155 + 40) = v184;
                    v155 = (__int64)v230;
                    goto LABEL_692;
                  }
                  if ( !v13 )
                    goto LABEL_71;
                  BYTE1(v224) |= 0x40u;
                  if ( (v224 & 0x10000000) == 0 )
                  {
                    v60 = NtfsFindMatchingLcbPair(v13);
                    v246 = v60;
                    if ( v60 )
                    {
                      if ( *((_DWORD *)v60 + 47) )
                        BYTE1(v224) &= ~0x40u;
                    }
                  }
                  if ( (v224 & 0x4000) != 0 && *(_WORD *)(*(_QWORD *)v231 + 190LL) > 1u )
                  {
                    NtfsAcquireExclusiveScbEx(v3, v238, 0);
                    v232[0] = 1;
                    v61 = v231[0];
                    if ( *(_QWORD *)(*(_QWORD *)v231 + 120LL) )
                    {
                      NtfsAcquireSharedFcb(v3, *(_QWORD *)(*(_QWORD *)(v235 + 160) + 184LL), *(_QWORD *)(v235 + 160), 0);
                      LOBYTE(v224) = v224 | 2;
                      NtfsAcquireQuotaControl(v3);
                      v61 = v231[0];
                    }
                    LOBYTE(v224) = v224 & 0xFB;
                    if ( (v224 & 0x10000000) != 0 )
                    {
                      NtfsCheckpointCurrentTransaction(v3);
                      LOBYTE(v224) = v224 | 0x20;
                    }
                    else
                    {
                      v62 = 0LL;
                      if ( (*(_BYTE *)(v13[24] + 65LL) & 3) != 2 )
                        v62 = v13[24];
                      NtfsPostUsnChangeWithOverrideOption(v3, v61, -2147418112, 0, 0LL, 0LL, v62);
                      LOBYTE(v280[23]) = 0;
                      if ( (v224 & 0x2000) != 0 || (*(_DWORD *)(v5 + 80) & 0x20000) != 0 || *(_DWORD *)(v235 + 4) < 0 )
                      {
                        NtfsRemoveLink(v3, *(__int64 *)v231, v238, (const void **)v13 + 9, (__int64)v280, 0LL);
                      }
                      else
                      {
                        NtfsRemoveLink(
                          v3,
                          *(__int64 *)v231,
                          v238,
                          (const void **)v13 + 9,
                          (__int64)v280,
                          (__int64)&v280[14]);
                        NtfsGetTunneledData(v3, *(_QWORD *)v231, *(unsigned __int8 *)(v13[24] + 65LL), &v280[14]);
                        v63 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                           && (*(_DWORD *)(*(_QWORD *)(v238 + 184) + 16LL) & 0x400) != 0;
                        FsRtlAddToTunnelCacheEx(
                          v235 + 4720,
                          *(_QWORD *)(*(_QWORD *)(v238 + 184) + 8LL),
                          v280,
                          &v280[2],
                          v63 | *(_BYTE *)(v13[24] + 65LL) & 2,
                          80,
                          &v280[14]);
                      }
                      NtfsCheckpointCurrentTransaction(v3);
                      LOBYTE(v224) = v224 | 0x20;
                      --*(_WORD *)(*(_QWORD *)v231 + 190LL);
                      NtfsRemovePrefix(v3, (__int64)v13);
                      if ( (*((_DWORD *)v13 + 1) & 0x20) != 0 )
                      {
                        NtfsRemoveHashEntry(v3, *(_QWORD *)(v13[6] + 96LL) + 4968LL, *((unsigned int *)v13 + 46), v13);
                        *((_DWORD *)v13 + 46) = 0;
                        ClearFlagInterlocked((unsigned int *)v13 + 1, 32);
                      }
                      SetFlagInterlocked((unsigned int *)v13 + 1, 2u);
                      *((_DWORD *)v13 + 45) = 0;
                      *((_DWORD *)v13 + 39) = 0;
                      v97 = (__int64)v246;
                      if ( v246 )
                      {
                        NtfsRemovePrefix(v3, (__int64)v246);
                        if ( (*(_DWORD *)(v97 + 4) & 0x20) != 0 )
                        {
                          NtfsRemoveHashEntry(
                            v3,
                            *(_QWORD *)(*(_QWORD *)(v97 + 48) + 96LL) + 4968LL,
                            *(unsigned int *)(v97 + 184),
                            v97);
                          *(_DWORD *)(v97 + 184) = 0;
                          ClearFlagInterlocked((unsigned int *)(v97 + 4), 32);
                        }
                        SetFlagInterlocked((unsigned int *)(v97 + 4), 2u);
                        v98 = (__int64)v246;
                        *((_DWORD *)v246 + 45) = 0;
                        *(_DWORD *)(v98 + 156) = 0;
                      }
                    }
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                    if ( (v224 & 0x2000) == 0 && (v233 & 0x80000000) == 0 && (v224 & 0x10000000) == 0 )
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        v235,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        1,
                        2,
                        Fcb,
                        0LL);
                    v252 = 0LL;
                    if ( (v233 & 0x80000000) == 0 )
                      NtfsUpdateFileTimestampsForChange(*(__int64 *)v231, (__int64)FsContext, 0);
                    *(_DWORD *)(v5 + 80) &= ~0x4000u;
                    NtfsUpdateScbFromFileObject(v5, (__int64)v230, 1);
                    *(_DWORD *)(v5 + 80) |= 0x4000u;
                    goto LABEL_71;
                  }
                  if ( (v224 & 0x4000) == 0 )
                    goto LABEL_71;
                  BYTE1(v224) &= ~0x40u;
                  v132 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_71;
                  if ( (*((_DWORD *)v13 + 1) & 0x40) != 0 )
                    goto LABEL_71;
                  if ( *(_QWORD *)(v3 + 392) )
                    goto LABEL_71;
                  v183 = *(_QWORD *)(v235 + 200);
                  if ( v13[3] == v183 || !v183 )
                    goto LABEL_71;
                }
                else
                {
                  if ( (*((_DWORD *)v13 + 1) & 1) == 0
                    && ((*(_BYTE *)(v13[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v13[6] + 4LL) & 0x20) == 0) )
                  {
                    goto LABEL_71;
                  }
                  v132 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v23 & 0x40) != 0 )
                    goto LABEL_71;
                  if ( *(_QWORD *)(v3 + 392) )
                    goto LABEL_71;
                  v133 = *(_QWORD *)(v235 + 200);
                  if ( v13[3] == v133 || !v133 )
                    goto LABEL_71;
                }
                NtfsRenameToPrivateDir(v3, (__int64)v132, (__int64)v13, v238, (__int64)v232);
                HIBYTE(v224) |= 0x80u;
                goto LABEL_71;
              }
              if ( v244 == 3 )
              {
LABEL_94:
                NtfsSnapshotScb(v3, (__int64)v230);
                v27 = (__int64)v230;
                v28 = *((_DWORD *)v230 + 64);
                if ( v28 == 128 && *(_WORD *)v230 == 1797
                  || v28 == 160
                  && *((_WORD *)v230 + 132) == 8
                  && *(_QWORD *)v230[34] == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v230 - 1795) <= 1u )
                {
                  FsRtlCheckOplock((POPLOCK)v230 + 11, Irp, 0LL, 0LL, 0LL);
                  v27 = (__int64)v230;
                }
                NtfsUpdateScbFromFileObject(v5, v27, 1);
                *(_DWORD *)(v5 + 80) |= 0x4000u;
                if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                {
                  if ( v244 == 6 )
                  {
                    FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v235 + 1464), (PLIST_ENTRY)(v235 + 1448), FsContext);
                    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
                    _InterlockedDecrement((volatile signed __int32 *)(v235 + 2440));
                  }
                  else
                  {
                    FsRtlNotifyCleanup((PNOTIFY_SYNC)v230[96], (PLIST_ENTRY)v230 + 47, FsContext);
                    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
                    _InterlockedDecrement((volatile signed __int32 *)(v235 + 2436));
                  }
                  v3 = *(_QWORD *)v234;
                  v13 = v237;
                }
                if ( (v224 & 0x80000) == 0 || (v224 & 0x100000) != 0 )
                  goto LABEL_111;
                v24 = (__int64)v230;
                if ( *(_WORD *)v230 != 1795 )
                  goto LABEL_112;
                if ( !NtfsIsFileStillValid(*(__int64 *)v231) )
                  goto LABEL_111;
                if ( (v224 & 0x100) == 0 )
                {
                  if ( v13 )
                  {
                    v29 = *((_DWORD *)v13 + 1);
                    if ( ((v29 & 1) != 0
                       || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v13[6] + 4LL) & 0x20) != 0)
                      && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                      && (v29 & 0x40) == 0
                      && !*(_QWORD *)(v3 + 392) )
                    {
                      v135 = *(_QWORD *)(v235 + 200);
                      if ( v13[3] != v135 )
                      {
                        if ( v135 )
                        {
                          NtfsRenameToPrivateDir(v3, (__int64)FsContext, (__int64)v13, v238, (__int64)v232);
                          HIBYTE(v224) |= 0x80u;
                          goto LABEL_111;
                        }
                      }
                    }
                  }
                  v17 = *(_QWORD *)v231;
                  if ( *(_DWORD *)(*(_QWORD *)v231 + 24LL) != 1
                    || (v224 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 96LL) + 8428LL) > (unsigned int)NtfsMaxDelayCloseCount )
                  {
                    goto LABEL_111;
                  }
                  v24 = (__int64)v230;
LABEL_302:
                  if ( (*(_DWORD *)(v24 + 200) & 0x1000000) == 0 )
                  {
                    SetFlagInterlocked((unsigned int *)(v24 + 200), 0x200000u);
                    goto LABEL_111;
                  }
LABEL_112:
                  if ( v244 == 4 )
                    goto LABEL_161;
                  v30 = *(_QWORD *)(*(_QWORD *)v231 + 192LL);
                  v277 = v30;
                  v31 = *(_QWORD *)v231;
                  if ( *(_QWORD *)(*(_QWORD *)v231 + 152LL) != v30 )
                  {
                    v32 = *(_DWORD *)(*(_QWORD *)v231 + 4LL);
                    if ( (v32 & 0x10) != 0 )
                    {
                      *(_QWORD *)(*(_QWORD *)v231 + 152LL) = v30;
                      goto LABEL_270;
                    }
                    if ( (v32 & 1) == 0 )
                    {
                      if ( !NtfsCheckLastAccess(*(__int64 *)v234, *(__int64 *)v231) )
                      {
LABEL_117:
                        v31 = *(_QWORD *)v231;
                        goto LABEL_118;
                      }
                      *(_DWORD *)(*(_QWORD *)v231 + 4LL) |= 0x10u;
LABEL_270:
                      *(_DWORD *)(*(_QWORD *)v231 + 184LL) |= 0x20u;
                      goto LABEL_117;
                    }
                  }
LABEL_118:
                  if ( (v224 & 0x80000) == 0 || (v224 & 0x100000) != 0 )
                    goto LABEL_134;
                  if ( !NtfsIsFileStillValid(v31) )
                  {
LABEL_133:
                    v31 = *(_QWORD *)v231;
                    goto LABEL_134;
                  }
                  v31 = *(_QWORD *)v231;
                  if ( (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x10) == 0 || v233 || (v224 & 0x20000000) != 0 )
                  {
                    v33 = 512;
                  }
                  else
                  {
                    NtfsUpdateStandardInformation(*(__int64 *)v234, *(__int64 *)v231, 0LL);
                    v31 = *(_QWORD *)v231;
                    v33 = 512;
                  }
                  v34 = (__int64)v252;
                  if ( (*(_DWORD *)(v31 + 184) & 0xD00000FC) == 0
                    && (!v252
                     || (*((_DWORD *)v252 + 45) & 0xD00000FC) == 0
                     || (*((_DWORD *)v252 + 1) & 0x40) != 0 && v224 < 0)
                    || v233
                    || (v53 = *(_DWORD *)(v31 + 4), (v53 & 0x100) != 0) )
                  {
LABEL_126:
                    if ( (v224 & 0x2000) == 0 && !v233 )
                    {
                      v254 = 0;
                      if ( ((v224 & 0x40000) != 0 && (v224 & 0x4000) == 0 || (*(_DWORD *)(v31 + 184) & 0x100) != 0)
                        && (!v34 ? (v47 = 0) : (v47 = *(_DWORD *)(v34 + 180)),
                            (v48 = *(_DWORD *)(v31 + 184), ((v47 | v48) & 0x40000000) == 0)
                          ? (!v34 ? (LOWORD(v59) = 0) : (v59 = *(_DWORD *)(v34 + 180)),
                             v50 = ((unsigned __int16)v59 | (unsigned __int16)v48) & 0x1FC)
                          : (!v34 ? (LOWORD(v49) = 0) : (v49 = *(_DWORD *)(v34 + 180)),
                             v50 = ((unsigned __int16)v49 | (unsigned __int16)v48) & 0x1F4 | 8),
                            (v254 = v50) != 0) )
                      {
                        v35 = Fcb;
                        NtfsReportDirNotify(
                          *(__int64 *)v234,
                          *((_QWORD *)FsContext + 9),
                          v235,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          v50,
                          3,
                          Fcb,
                          0LL);
                        v31 = *(_QWORD *)v231;
                      }
                      else
                      {
                        v35 = Fcb;
                      }
                      *(_DWORD *)(v31 + 184) &= ~0x100u;
                      v36 = (__int64)v230;
                      if ( *((_WORD *)v230 + 132) && *((_DWORD *)v230 + 64) == 128 )
                      {
                        v103 = *((_DWORD *)v230 + 128);
                        if ( (v103 & 0x1C00) != 0 )
                        {
                          v254 = 0;
                          if ( (v103 & 0x400) != 0 )
                          {
                            v254 = 512;
                            v104 = 7;
                          }
                          else
                          {
                            v33 = 0;
                            if ( (v103 & 0x800) != 0 )
                              v33 = 1024;
                            v254 = v33;
                            if ( (v103 & 0x1000) != 0 )
                            {
                              v33 |= 0x800u;
                              v254 = v33;
                            }
                            v104 = 8;
                          }
                          NtfsReportDirNotify(
                            *(__int64 *)v234,
                            *((_QWORD *)FsContext + 9),
                            v235,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            (__int64)(v230 + 33),
                            v33,
                            v104,
                            v35,
                            0LL);
                          v36 = (__int64)v230;
                        }
                        *((_DWORD *)v230 + 128) = *(_DWORD *)(v36 + 512) & 0xFFFFFDFF;
                      }
                      goto LABEL_133;
                    }
LABEL_134:
                    *(_DWORD *)(v31 + 4) &= ~0x10u;
                    if ( !v232[0] || (v224 & 0x4000) != 0 )
                    {
                      v3 = *(_QWORD *)v234;
                    }
                    else
                    {
                      v3 = *(_QWORD *)v234;
                      NtfsReleaseFcbEx(*(__int64 *)v234, *(_QWORD *)(v238 + 184), 0);
                      v232[0] = 0;
                    }
                    if ( *(_QWORD *)(v5 + 48) || TruncateSize )
                      CcUninitializeCacheMap((PFILE_OBJECT)v5, TruncateSize, 0LL);
                    if ( (v224 & 0x10) != 0 )
                    {
                      NtfsCleanupAttributeContext(v3, v269);
                      LOBYTE(v224) = v224 & 0xEF;
                    }
                    v37 = *(_QWORD *)v231;
                    v38 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                    if ( v38 )
                      v17 = *(_QWORD *)(v38 + 24);
                    else
                      v17 = 0LL;
                    v39 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                    if ( !v38 )
                      v39 = 0LL;
                    if ( v17 == *(_QWORD *)(v3 + 392)
                      && (*(_DWORD *)(*(_QWORD *)v231 + 20LL) == 1 && (!v38 || !*(_QWORD *)(v39 + 24))
                       || (v224 & 0x2000000) != 0 && *(_WORD *)(v38 + 144) == 1) )
                    {
                      v40 = *(_QWORD *)(*(_QWORD *)v231 + 296LL);
                      if ( v40 )
                      {
                        if ( *(_DWORD *)(v40 + 248) || *(_QWORD *)(v3 + 232) == *(_QWORD *)v231 && *(_DWORD *)(v3 + 248) )
                        {
                          v64 = 0LL;
                          while ( 1 )
                          {
                            v65 = NtfsGetNextChildScb(v37, v64, 1);
                            v64 = (__int64)v65;
                            if ( !v65 )
                            {
                              NtfsPostUsnChangeWithOverrideOption(v3, v231[0], 0x80000000, 0, 0LL, 0LL, 0LL);
                              v37 = *(_QWORD *)v231;
                              goto LABEL_148;
                            }
                            if ( (*((_BYTE *)v65 + 4) & 0x20) != 0 && (v65[25] & 0x40000) != 0 )
                              break;
                            v37 = *(_QWORD *)v231;
                          }
                          v37 = *(_QWORD *)v231;
                        }
                      }
                    }
LABEL_148:
                    if ( *(_QWORD *)(v3 + 232) && !v233 )
                    {
                      NtfsWriteUsnJournalChanges(v3);
                      NtfsCheckpointCurrentTransaction(v3);
                      v37 = *(_QWORD *)v231;
                    }
                    if ( v233 == -1073741608 || v233 == -1073741432 )
                    {
                      v201 = v233;
                      if ( NtfsStatusDebugFlags && v233 - 298 > 1 && v233 != -1073741608 && v233 + 2147483643 > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, v233, 0x71375u);
                        v201 = v233;
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v234, v201, 0, 0, 463733LL);
                    }
                    if ( v233 && (v224 & 8) == 0 )
                    {
                      *((_DWORD *)v230 + 128) |= 0x20000000u;
                      if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                      {
                        McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, (__int64)&cleanup_c4990, v233);
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v234, 0, 0, 0, 463748LL);
                    }
                    v24 = (__int64)v230;
                    if ( (v230[25] & 4) != 0 && *((_DWORD *)v230 + 52) == 1 )
                    {
                      ClearFlagInterlocked((unsigned int *)v230 + 50, 4);
                      v37 = *(_QWORD *)v231;
                      v24 = (__int64)v230;
                    }
                    if ( (v224 & 0x10000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v24 + 200), 1);
                      v37 = *(_QWORD *)v231;
                      v24 = (__int64)v230;
                    }
                    if ( (v224 & 0x2000000) != 0 )
                    {
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v37 + 328) + 136LL), 1u);
                      v130 = *(_QWORD *)v231;
                      v131 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                      v253 = v131;
                      if ( *(_WORD *)(v131 + 144) == 1 && (*(_DWORD *)(v131 + 4) & 0x10000) == 0 )
                      {
                        if ( *(_WORD *)(*(_QWORD *)v231 + 188LL) > 1u )
                        {
                          ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
                          v253 = 0LL;
                          TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 392), v231[0], 0, 1, 0LL);
                          ExAcquireResourceExclusiveLite(
                            *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL),
                            1u);
                          v130 = *(_QWORD *)v231;
                          v253 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                        }
                        *(_DWORD *)(*(_QWORD *)(v130 + 328) + 4LL) |= 0x10000u;
                        v130 = *(_QWORD *)v231;
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v130 + 328) + 136LL));
                      v253 = 0LL;
                      v37 = *(_QWORD *)v231;
                      v24 = (__int64)v230;
                    }
                    if ( *(_DWORD *)(v37 + 20) == 1 )
                    {
                      v41 = *(_DWORD *)(v37 + 8);
                      v17 = v41 == 5 || (unsigned __int64)(*(_DWORD *)(*(_QWORD *)(v37 + 320) + 88LL) == v41);
                      if ( (_DWORD)v17 )
                      {
                        v90 = *(_QWORD *)(v37 + 320);
                        if ( v90 != *(_QWORD *)(*(_QWORD *)(v90 + 16) + 6248LL) )
                        {
                          if ( TxfMarkRmForShutdown(v90) )
                          {
                            _InterlockedOr(
                              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v231 + 320LL) + 136LL),
                              4u);
                            TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)v231 + 320LL));
                            v24 = (__int64)v230;
                            v13 = v237;
                            v3 = *(_QWORD *)v234;
                            goto LABEL_161;
                          }
                          v24 = (__int64)v230;
                        }
                      }
                    }
                    v13 = v237;
LABEL_161:
                    if ( v233 == -1073741608 || v233 == -1073741432 )
                    {
                      v204 = v233;
                      if ( NtfsStatusDebugFlags && v233 - 298 > 1 && v233 != -1073741608 && v233 + 2147483643 > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, v233, 0x7141Du);
                        v204 = v233;
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v234, v204, 0, 0, 463901LL);
                    }
                    if ( v233 && (v224 & 8) == 0 )
                    {
                      *(_DWORD *)(v24 + 512) |= 0x20000000u;
                      if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                      {
                        McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, (__int64)&cleanup_c5157, v233);
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v234, 0, 0, 0, 463915LL);
                    }
                    if ( *((_QWORD *)FsContext + 16) && qword_140099A50 )
                    {
                      qword_140099A50((char *)FsContext + 128, 0LL);
                      v24 = (__int64)v230;
                    }
                    if ( *(_DWORD *)(v24 + 208) == 1 && *(_QWORD *)(v24 + 536) && qword_140099A50 )
                    {
                      LOBYTE(v17) = 1;
                      qword_140099A50(v24 + 536, v17);
                      v24 = (__int64)v230;
                    }
                    if ( !*(_QWORD *)(v3 + 392)
                      && *(_DWORD *)(v24 + 208) == 1
                      && *(_QWORD *)(v24 + 504)
                      && (*(_BYTE *)(v24 + 4) & 0x20) != 0
                      && (dword_140099978 & 0x10000000) != 0 )
                    {
                      v279 = 0LL;
                      NtfsCoherencyFlushAndPurgeCache(v3, v24, 0LL, 0, &v279, 0);
                    }
                    if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                      NtfsPersistStorageReserveChanges(v3);
                    *(_DWORD *)(v3 + 12) |= 0x8000000u;
                    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
                    if ( (v224 & 0x4000) != 0 || (v224 & 0x10000000) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)v231 + 4LL) &= ~0x4000u;
                      v13 = v237;
                      v3 = *(_QWORD *)v234;
                    }
                    if ( ((v224 & 0x4000) == 0 || (v224 & 0x10000000) == 0) && (v224 & 0x4000) != 0 )
                      FsRtlCheckOplockEx((POPLOCK)(v238 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    if ( (v224 & 0x100) == 0 )
                      goto LABEL_178;
                    v91 = Irp;
                    FsRtlCheckOplockEx((POPLOCK)(v238 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    v92 = *(unsigned int *)(v235 + 8204);
                    if ( (v92 & 4) == 0 || (unsigned int)(v244 - 2) > 1 )
                      goto LABEL_178;
                    v281 = 0uLL;
                    memset(&v280[24], 0, 24);
                    *(_QWORD *)&v281 = *(_QWORD *)(v230[23] + 8LL);
                    if ( v91 )
                    {
                      if ( (int)IoGetActivityIdIrp(v91, &v280[25]) < 0 )
                        goto LABEL_520;
                    }
                    else
                    {
                      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v92);
                      if ( !ActivityIdThread )
                      {
LABEL_520:
                        v118 = 0LL;
                        v280[24] = 0LL;
LABEL_521:
                        FsRtlHeatLogIo(v235 + 8200, Irp, &v281, 0LL, v118);
LABEL_178:
                        if ( (v224 & 0x100) != 0 || (v224 & 0x4000) != 0 || (v224 & 0x10000000) != 0 )
                        {
                          if ( (v224 & 0x10000000) != 0 )
                            v13 = Lcb;
                          if ( (v224 & 0x100) != 0 || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 )
                          {
                            *(_DWORD *)(*(_QWORD *)v231 + 4LL) &= ~0x20u;
                            v3 = *(_QWORD *)v234;
                          }
                        }
                        if ( (v224 & 0x100) != 0
                          || (v224 & 0x4000) != 0
                          || (v224 & 0x400) != 0
                          || v224 < 0
                          || (v224 & 0x10000000) != 0 )
                        {
                          v89 = Irp;
                          *((_QWORD *)Irp + 7) = 0LL;
                          if ( (v224 & 0x10000000) != 0 )
                          {
                            ExAcquireResourceSharedLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL),
                              1u);
                            v202 = *(_QWORD *)v231;
                            v203 = 8LL;
                            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 4LL) & 0x200000) != 0 )
                              v203 = 4LL;
                            *((_QWORD *)v278 + 7) = v203;
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v202 + 328) + 136LL));
                          }
                          else if ( (v224 & 0x100) != 0 )
                          {
                            *((_QWORD *)v89 + 7) = 4LL;
                          }
                          else if ( (v224 & 0x4000) != 0 )
                          {
                            *((_QWORD *)Irp + 7) = 8LL;
                          }
                          else if ( v224 < 0 )
                          {
                            *((_QWORD *)Irp + 7) = 36LL;
                          }
                          if ( (v224 & 0x400) != 0 )
                            *((_QWORD *)Irp + 7) |= 0x10uLL;
                        }
                        v42 = FsContext;
                        if ( *((_QWORD *)FsContext + 10) && ((v224 & 0x1000000) != 0 || (v224 & 0x4000000) != 0) )
                        {
                          --*((_DWORD *)v260 + 8);
                          v42 = FsContext;
                        }
                        if ( (v224 & 0x40000) != 0 && (v224 & 0x4000) == 0 && (*(_DWORD *)(v3 + 428) & 0x80008) == 0 )
                        {
                          NtfsUpdateLcbDuplicateInfo(*(_QWORD *)v231, v252);
                          *(_DWORD *)(*(_QWORD *)v231 + 184LL) = 0;
                          v42 = FsContext;
                          v3 = *(_QWORD *)v234;
                        }
                        if ( (*((_DWORD *)v42 + 1) & 8) != 0 )
                        {
                          v43 = 1;
                        }
                        else
                        {
                          v43 = 0;
                          if ( v42[88] == 4 )
                            v43 = 2;
                        }
                        NtfsRemoveShareAccess(v5, v43, (__int64)v230, (__int64)v260);
                        v44 = *((int *)FsContext + 1) < 0 && (*((_DWORD *)FsContext + 2) & 2) == 0;
                        NtfsDecrementCleanupCounts(v3, (__int64)v230, (__int64)v260, *(_DWORD *)(v5 + 80) & 8, v44);
                        if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v235 + 272));
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x80000);
                          v3 = *(_QWORD *)v234;
                        }
                        v246 = 0LL;
                        v237 = 0LL;
                        v45 = *((_QWORD *)FsContext + 10);
                        if ( v45 )
                        {
                          if ( *(_DWORD *)(v45 + 36) )
                          {
                            ExAcquireResourceExclusiveLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL),
                              1u);
                            v253 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                            --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                            v126 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                            if ( !*(_DWORD *)(v126 + 12) && (*(_DWORD *)(v126 + 8) & 1) != 0 )
                            {
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL));
                              v253 = 0LL;
                              if ( !CcPurgeCacheSection(
                                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                       + 8LL)
                                                                           + 24LL)
                                                               + 16LL),
                                      0LL,
                                      0,
                                      0) )
                                MmForceSectionClosed(
                                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                       + 24LL)
                                                           + 16LL),
                                  1u);
                            }
                            else
                            {
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL));
                              v253 = 0LL;
                            }
                          }
                          if ( (v224 & 0x2000000) != 0 || (v224 & 0x8000000) != 0 )
                          {
                            ExAcquireResourceExclusiveLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL),
                              1u);
                            --*(_WORD *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 144LL);
                            --*(_DWORD *)(v230[66] + 36LL);
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v231 + 328LL) + 136LL));
                          }
                          v76 = *((_QWORD *)FsContext + 10);
                          v77 = *(_DWORD *)(v76 + 4);
                          if ( (v77 & 2) == 0 )
                          {
                            *(_DWORD *)(v76 + 4) = v77 | 8;
                            v78 = *(_QWORD *)(v3 + 392);
                            if ( v78 )
                            {
                              _InterlockedDecrement((volatile signed __int32 *)(v78 + 448));
                              v3 = *(_QWORD *)v234;
                            }
                          }
                        }
                        if ( (v224 & 0x200) != 0 )
                        {
                          v93 = (SECTION_OBJECT_POINTERS *)(v230[36] + 16LL);
                          if ( v93->DataSectionObject )
                          {
                            if ( !MmForceSectionClosed(v93, 1u) )
                              BYTE1(v224) &= ~2u;
                          }
                        }
                        if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x8000000);
                          *((_DWORD *)v230 + 128) &= ~2u;
                          v3 = *(_QWORD *)v234;
                        }
                        if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 4096);
                          *(_DWORD *)(*(_QWORD *)v231 + 16LL) &= ~2u;
                        }
                        if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 1024);
                          --*((_DWORD *)v230 + 55);
                        }
                        if ( v244 != 4
                          && *(_QWORD *)(*(_QWORD *)v231 + 120LL)
                          && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 1) != 0 )
                        {
                          NtfsDereferenceQuotaControlBlock(v235, *(_QWORD *)v231 + 120LL, 0LL);
                        }
                        v46 = v233;
                        if ( v233 )
                        {
                          if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                          {
                            McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, (__int64)&cleanup_c5766, v233);
                          }
                          *(_DWORD *)(v3 + 20) = 0;
                          NtfsRaiseStatusInternal(*(__int64 *)v234, 0, 0, 0, 464531LL);
                        }
LABEL_969:
                        if ( v46 != 871 )
                        {
                          if ( (v224 & 0x200) != 0 && (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x40) != 0 )
                          {
                            v209 = 0;
                            ExAcquirePushLockExclusiveEx(v235 + 656, 0LL);
                            v210 = *(_QWORD *)v231;
                            if ( (*(_DWORD *)(*(_QWORD *)v231 + 4LL) & 0x40) != 0 )
                            {
                              v211 = *(_QWORD *)(*(_QWORD *)v231 + 96LL);
                              RtlAvlRemoveNode(v211 + 1344, *(_QWORD *)(*(_QWORD *)v231 + 104LL) + 256LL);
                              --*(_DWORD *)(v211 + 1352);
                              *(_DWORD *)(v210 + 4) &= ~0x40u;
                              v209 = 1;
                            }
                            ExReleasePushLockEx(v235 + 656, 0LL);
                            if ( v209 )
                            {
                              LOBYTE(v212) = 1;
                              NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)v231 + 96LL), *(_QWORD *)v231 + 8LL, v212);
                            }
                          }
                          v205 = *((_QWORD *)FsContext + 10);
                          if ( v205 )
                            *(_DWORD *)(v205 + 4) &= ~0x40u;
                          if ( v253 )
                            ExReleaseResourceLite(*(PERESOURCE *)(v253 + 136));
                          if ( (v224 & 0x1000) != 0 )
                          {
                            ExReleasePushLockEx(v235 + 656, 0LL);
                            BYTE1(v224) &= ~0x10u;
                          }
                          if ( (v224 & 2) != 0 )
                            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v235 + 160) + 184LL), 0);
                          NtfsReleaseVcb(v3, v235);
                          if ( (v224 & 1) != 0 )
                          {
                            NtfsReleaseCheckpointSynchronization(v3, v235, 18);
                            LOBYTE(v224) = v224 & 0xFE;
                          }
                          if ( (v224 & 0x10) != 0 )
                            NtfsCleanupAttributeContext(v3, v269);
                          if ( (v224 & 0x20000) != 0 )
                          {
                            NtfsReleaseFcbEx(v3, v230[23], 0);
                            FsRtlNotifyVolumeEvent((PFILE_OBJECT)v5, 5u);
                          }
                          v46 = v233;
                        }
                        if ( (__int64 *)v280[3] != &v280[7] )
                        {
                          ExFreePoolWithTag((PVOID)v280[3], 0);
                          v46 = v233;
                        }
                        if ( (v224 & 0x80u) != 0 )
                        {
                          _InterlockedDecrement(v255 + 53);
                          v46 = v233;
                          v3 = *(_QWORD *)v234;
                        }
                        if ( (v224 & 0x800) != 0 && (v46 & 0x80000000) == 0 )
                        {
                          if ( v46 == 871 )
                            return v46;
                          if ( v244 != 4
                            && (v224 & 0x80000) != 0
                            && (v224 & 0x100000) == 0
                            && ((v224 & 0x100) != 0
                             || (v224 & 0x400) != 0
                             || (v224 & 0x4000) != 0
                             || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                          {
                            v213 = v233;
                            if ( !NtfsStatusDebugFlags
                              || v233 == 294
                              || !v233
                              || v233 - 298 <= 1
                              || v233 >= 0xFFFFFFED
                              || v233 == -1073741608
                              || v233 == -1073741802
                              || v233 == -1073741807
                              || v233 + 2147483643 <= 1
                              || v233 == 259 )
                            {
                              v3 = *(_QWORD *)v234;
                            }
                            else
                            {
                              v3 = *(_QWORD *)v234;
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, v233, 0x717F6u);
                              v213 = v233;
                            }
                            NtfsExtendedCompleteRequestInternal(v3, 0LL, v213, 1u, 1);
                            LOBYTE(v214) = 9;
                            v215 = NtfsIoCallSelf(0LL, v5, v214, (*(_DWORD *)(v235 + 24) & 0x100) != 0 ? 3 : 0);
                            if ( v215 != -1073741533 )
                              v4 = v215;
                            if ( v4 < 0 )
                            {
                              if ( (unsigned int)(v4 + 1073741662) > 1
                                && (unsigned int)(v4 + 1073741806) > 2
                                && v4 != -2147483626
                                && v4 != -1073741643 )
                              {
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x7181Bu);
                                v4 = -1073700734;
                                v3 = *(_QWORD *)v234;
                              }
                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v231 + 104LL) + 8LL));
                              IoRaiseInformationalHardError(v4, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v231 + 104LL) + 8LL));
                            }
                            v46 = v233;
                          }
                        }
                        if ( v46 != 871 )
                        {
                          NtfsCompleteCleanupRequest(v3, Irp, v46);
                          return v233;
                        }
                        return v46;
                      }
                      *(_OWORD *)&v280[25] = *ActivityIdThread;
                    }
                    v280[24] = (__int64)&v280[25];
                    v118 = &v280[25];
                    goto LABEL_521;
                  }
                  v54 = 0;
                  v239 = 0;
                  if ( (v53 & 0x20000) == 0 )
                  {
                    v55 = (__int16 *)v238;
                    if ( !v238
                      || (v56 = *(_QWORD *)(v238 + 184), (*(_DWORD *)(v56 + 4) & 0x20000) == 0)
                      && *(int *)(v56 + 176) >= 0 )
                    {
                      if ( (v224 & 0x4000) != 0 )
                        goto LABEL_260;
                      updated = 0;
                      v240 = 0;
                      if ( (v224 & 0x40000000) == 0 )
                      {
                        updated = NtfsPrepareForUpdateDuplicate(*(__int64 *)v234, v31, (__int64 *)&v252, &v238, 1, 1);
                        v240 = updated;
                        v34 = (__int64)v252;
                        if ( v252 && (*((_DWORD *)v252 + 1) & 0x40) != 0 )
                        {
                          if ( v224 < 0 )
                            updated = 0;
                          v240 = updated;
                        }
                        v31 = *(_QWORD *)v231;
                        v55 = (__int16 *)v238;
                      }
                      if ( updated && (v224 & 0x40000000) == 0 )
                      {
                        v54 = NtfsUpdateDuplicateInfo(*(__int64 *)v234, v31, v34, v55);
                        v239 = v54;
                        v31 = *(_QWORD *)v231;
                        v34 = (__int64)v252;
LABEL_260:
                        if ( !v54 )
                          BYTE2(v224) |= 4u;
                        goto LABEL_126;
                      }
                    }
                  }
                  v239 = 1;
                  goto LABEL_126;
                }
                if ( v13 )
                {
                  v246 = v13;
                  if ( (*((_DWORD *)v13 + 1) & 2) != 0 )
                  {
                    v246 = 0LL;
                    v13 = 0LL;
                    v237 = 0LL;
                    v108 = 0LL;
                    v238 = 0LL;
LABEL_486:
                    if ( !v108 )
                    {
                      v273 = 0LL;
                      memset(v269, 0, 0x58uLL);
                      v226 = v224 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(__int64 *)v231,
                              (_DWORD *)(*(_QWORD *)v231 + 8LL),
                              48,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v269) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          461661,
                          0,
                          (_DWORD *)(*(_QWORD *)v231 + 8LL),
                          *(__int64 *)v231,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B5DLL);
                        v109 = *(_QWORD *)v234;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v234, 0xC0000102, 0x70B5Du);
                        NtfsRaiseStatusInternal(v109, -1073741566, v231[0] + 8, v231[0], 461661LL);
                      }
                      v113 = v269[0] + *(unsigned __int16 *)(v269[0] + 20);
                      v114 = *(_DWORD *)(*(_QWORD *)v231 + 8LL);
                      if ( v114 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v231 + 320LL) + 88LL) == v114 )
                        v110 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)v231 + 96LL) + 6248LL);
                      else
                        v110 = *(volatile signed __int32 **)(*(_QWORD *)v231 + 320LL);
                      LODWORD(PostIrpRoutinec) = 66;
                      Fcb = NtfsCreateFcb(v3, v235, v110, *(_QWORD *)v113, PostIrpRoutinec, 0LL);
                      v111 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                      v238 = v111;
                      if ( (*(_DWORD *)(v111 + 200) & 0x200) != 0 )
                      {
                        NtfsSnapshotScb(v3, v111);
                        v111 = v238;
                      }
                      *((_QWORD *)&v273 + 1) = v113 + 66;
                      LOWORD(v273) = 2 * *(unsigned __int8 *)(v113 + 64);
                      WORD1(v273) = v273;
                      NtfsCreateLcb(v3, v111, *(__int64 *)v231, (const void **)&v273, *(_BYTE *)(v113 + 65), 0LL);
                      v232[0] = 1;
                      NtfsCleanupAttributeContext(v3, v269);
                      LOBYTE(v224) = v226 & 0xEF;
                    }
                    NtfsDeleteFile(v3, 0LL, 0LL);
                    --*(_WORD *)(*(_QWORD *)v231 + 190LL);
                    LOBYTE(v224) = v224 | 0x20;
                    v112 = v235;
                    if ( *(int *)(v235 + 4) >= 0 )
                    {
                      FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v235 + 4720), *(_QWORD *)(*(_QWORD *)v231 + 8LL));
                      v112 = v235;
                    }
                    v246 = 0LL;
                    if ( !v233 )
                    {
                      v116 = BYTE1(v224);
                      if ( (v224 & 0x2000) == 0 )
                      {
                        NtfsReportDirNotify(
                          v3,
                          *((_QWORD *)FsContext + 9),
                          v112,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          2,
                          2,
                          Fcb,
                          0LL);
                        v116 = BYTE1(v224);
                      }
                      BYTE1(v224) = v116 | 2;
                      ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
                    }
                    goto LABEL_111;
                  }
                }
                else
                {
                  v176 = NtfsGetNextParentLcb(v3, *(__int64 *)v231, 0LL);
                  v246 = v176;
                  if ( v176 )
                  {
                    v108 = v176[3];
                    v238 = v108;
                    if ( v108 )
                      Fcb = *(_QWORD *)(v108 + 184);
                    goto LABEL_486;
                  }
                }
                v108 = v238;
                goto LABEL_486;
              }
              if ( v244 != 4 )
              {
                if ( v244 != 6 )
                {
                  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
                  {
                    McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, (__int64)&cleanup_c4550, v244);
                  }
                  KeBugCheckEx(0x24u, 0xAD000711CBuLL, v244, 0LL, 0LL);
                }
                goto LABEL_94;
              }
              *(_DWORD *)(v5 + 80) |= 0x4000u;
              if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
              {
                v243 = 0;
                v242 = 0;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v235 + 6800), 1u);
                v243 = 1;
                ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
                v242 = 1;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 1024);
                *(_DWORD *)(v235 + 6904) &= ~2u;
                *(_QWORD *)(v235 + 6928) = 0LL;
                if ( !--dword_140099710 )
                  NtfsSendGlobalCorruptionActionEvent(v3, v94, v95);
                ExReleaseResourceLite(&stru_140099680);
                ExReleaseResourceLite((PERESOURCE)(v235 + 6800));
              }
              v17 = v235;
              if ( *(_QWORD *)(v235 + 1480) == v5 )
              {
                v175 = *(_QWORD *)(v235 + 72);
                if ( v175 )
                {
                  NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v175 + 184), *(_QWORD *)(v235 + 72), 0);
                  *(_QWORD *)(v235 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
                  *(_QWORD *)(v235 + 5376) = 0LL;
                  *(_QWORD *)(v235 + 1480) = 0LL;
                  NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v235 + 72) + 184LL), 0);
                  v17 = v235;
                }
              }
              if ( (*(_DWORD *)(v17 + 4) & 2) == 0 || (*(_QWORD *)(v17 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v5 )
                goto LABEL_111;
              v96 = *(_DWORD *)(v3 + 12);
              if ( (v96 & 0x200) == 0 )
              {
                *(_DWORD *)(v3 + 12) = v96 | 0x200;
                NtfsRaiseStatusInternal(*(__int64 *)v234, -1073741608, 0, 0, 461358LL);
              }
              if ( *(_QWORD *)(v17 + 1472) == v5 + 1 )
              {
                NtfsSendBeginDismountEvent(v3);
                v194 = v235;
                if ( (*(_DWORD *)(v235 + 24) & 0x40000) != 0 )
                {
                  v195 = *(_QWORD *)(v235 + 64);
                  if ( !v195 || (*(_DWORD *)(v195 + 200) & 0x20000) != 0 )
                  {
                    NtfsPurgeLogFile(v235, v3);
                    v194 = v235;
                  }
                }
                NtfsPerformDismountOnVcb(v3, v194, 1, 0, 3, 0LL);
              }
              else
              {
                if ( (*(_DWORD *)(v5 + 80) & 0x1000) == 0 )
                  goto LABEL_849;
                if ( (v224 & 0x80000) != 0 && (v224 & 0x100000) == 0 )
                {
                  if ( NtfsIsFileStillValid(*(__int64 *)v231) )
                  {
                    NtfsReleaseFcbEx(v3, v230[23], 0);
                    NtfsFlushVolume((_DWORD *)v3, v235, 6u);
                    NtfsAcquireExclusiveFcb(v3, v230[23], (__int64)v230, 8);
                  }
                  v17 = v235;
                }
                if ( *(_DWORD *)(v17 + 256) == 1 )
                {
                  v17 = v235;
                  if ( *(_DWORD *)(v235 + 260) - *(_DWORD *)(v235 + 268) == 1 )
                  {
                    v3 = *(_QWORD *)v234;
                    NtfsSendBeginDismountEvent(v234[0]);
                    NtfsPerformDismountOnVcb(v3, v235, 1, 0, 3, 0LL);
                    v17 = v235;
                    v13 = v237;
                  }
                  else
                  {
                    v13 = v237;
                    v3 = *(_QWORD *)v234;
                  }
LABEL_849:
                  ClearFlagInterlocked((unsigned int *)(v17 + 4), 32770);
                  *(_QWORD *)(v235 + 1472) = 0LL;
                  v193 = BYTE2(v224) | 2;
                  BYTE2(v224) = v193;
                  if ( (v193 & 8) != 0 && (v193 & 0x10) == 0 && NtfsIsFileStillValid(*(__int64 *)v231) && !v233 )
                  {
                    if ( *(_DWORD *)(v235 + 2156) == -1073741202 )
                    {
                      *(_DWORD *)(v235 + 2156) = 0;
                      NtfsPostSpecial(v3, v235, (unsigned int)NtfsDeleteUsnSpecial, v235 + 2144, 13);
                    }
                    if ( !v233 )
                    {
                      v17 = v235;
                      if ( (*(_DWORD *)(v235 + 4504) & 0xE00) != 0 && (*(_DWORD *)(v235 + 4504) & 0x40) != 0 )
                        NtfsPostRepairQuotaIndex(v3, v235);
                    }
                  }
                  goto LABEL_111;
                }
                v13 = v237;
                v3 = *(_QWORD *)v234;
              }
              v17 = v235;
              goto LABEL_849;
            }
            v16 = *((_DWORD *)FsContext + 1);
            if ( (v16 & 0x40000) == 0 )
            {
LABEL_39:
              if ( (v224 & 0x200000) != 0 )
              {
                if ( (v51 = *((_DWORD *)v230 + 64), v51 == 128) && *(_WORD *)v230 == 1797
                  || v51 == 160
                  && *((_WORD *)v230 + 132) == 8
                  && *(_QWORD *)v230[34] == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v230 - 1795) <= 1u )
                {
                  v52 = FsRtlCheckOplockEx(
                          (POPLOCK)v230 + 11,
                          Irp,
                          0x20u,
                          (PVOID)v3,
                          NtfsOplockComplete,
                          (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  v233 = v52;
                  if ( v52 )
                  {
                    if ( v52 == 259 )
                    {
                      Irp = 0LL;
                      *(_QWORD *)v234 = 0LL;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70941u);
                      v46 = 871;
                      v233 = 871;
                      v3 = *(_QWORD *)v234;
                      goto LABEL_969;
                    }
                    if ( NtfsStatusDebugFlags )
                    {
                      if ( ((v52 - 294) & 0xFFFFFFFA) == 0 && v52 != 295 )
                      {
                        v13 = v237;
                        v3 = *(_QWORD *)v234;
                        goto LABEL_40;
                      }
                      if ( v52 < 0xFFFFFFED
                        && v52 != -1073741802
                        && v52 != -1073741807
                        && v52 + 2147483643 > 1
                        && v52 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v52, 0x7094Au);
                      }
                    }
                    v13 = v237;
                    v3 = *(_QWORD *)v234;
                  }
                }
              }
LABEL_40:
              if ( *(_WORD *)(*(_QWORD *)v231 + 188LL) || *(_DWORD *)(*(_QWORD *)v231 + 20LL) != 1 )
              {
                if ( (v230[25] & 2) != 0 )
                {
                  v153 = *(_QWORD *)(*(_QWORD *)v231 + 328LL);
                  if ( v153 && (*(_DWORD *)(v153 + 4) & 1) != 0 )
                  {
                    if ( (v224 & 0x10000000) == 0 && (v224 & 0x2000000) != 0 && *(_DWORD *)(v230[66] + 36LL) == 1 )
                      BYTE1(v224) |= 4u;
                  }
                  else if ( *((_DWORD *)v230 + 52) == 1 && (v230[64] & 0x200000) == 0 )
                  {
                    BYTE1(v224) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v224) |= 1u;
              }
              goto LABEL_42;
            }
            if ( (v16 & 2) != 0 )
            {
              v249 = 0;
              v250[0] = 0;
              if ( (*((_DWORD *)v13 + 1) & 1) != 0
                || (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v13[6] + 4LL) & 0x20) != 0 )
              {
                v129 = (unsigned int *)((char *)FsContext + 8);
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  SetFlagInterlocked(v129, 0x10000u);
                else
                  ClearFlagInterlocked(v129, 0x10000);
              }
              else
              {
                v121 = *(_QWORD *)v231;
                if ( (*(_DWORD *)(*(_QWORD *)v231 + 176LL) & 0x10000000) == 0 )
                  goto LABEL_541;
                if ( NtfsIsLinkDeleteable(v3, *(__int64 *)v231, (__int64)v250, &v249) )
                {
                  v121 = *(_QWORD *)v231;
LABEL_541:
                  v122 = 0LL;
                  v255 = 0LL;
                  while ( 1 )
                  {
                    v123 = (volatile signed __int32 *)NtfsGetNextChildScb(v121, v122, 0);
                    v124 = v123;
                    v255 = v123;
                    if ( !v123 )
                      break;
                    _InterlockedIncrement(v123 + 53);
                    v227 = v224 | 0x80;
                    v127 = (__int64)v255;
                    if ( *((_DWORD *)v255 + 64) == 128 && (v255[128] & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v255, MmFlushForDelete)
                        || (v128 = *(_QWORD *)(v127 + 288), *(_QWORD *)(v128 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v128 + 16), MmFlushForDelete) )
                      {
                        _InterlockedDecrement(v124 + 53);
                        LOBYTE(v224) = v227 & 0x7F;
                        v13 = v237;
                        v3 = *(_QWORD *)v234;
                        break;
                      }
                    }
                    _InterlockedDecrement(v124 + 53);
                    LOBYTE(v224) = v227 & 0x7F;
                    v121 = *(_QWORD *)v231;
                    v13 = v237;
                    v122 = (__int64)v255;
                    v3 = *(_QWORD *)v234;
                  }
                  if ( !v255 )
                  {
                    if ( (*(_BYTE *)(v13[24] + 65LL) & 3) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)v231 + 4LL) |= 0x20u;
                      v13 = v237;
                      v3 = *(_QWORD *)v234;
                    }
                    --*(_WORD *)(*(_QWORD *)v231 + 188LL);
                    SetFlagInterlocked((unsigned int *)v13 + 1, 1u);
                    v125 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      SetFlagInterlocked(v125, 0x10000u);
                    else
                      ClearFlagInterlocked(v125, 0x10000);
                    BYTE2(v224) |= 0x20u;
                    if ( (*(_DWORD *)(*(_QWORD *)v231 + 176LL) & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(v230 + 96, v230 + 94, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v172 = (__int64)v230;
              v255 = (volatile signed __int32 *)v230;
              _InterlockedIncrement((volatile signed __int32 *)v230 + 53);
              v228 = v224 | 0x80;
              v173 = (__int64)v255;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v255, MmFlushForDelete) )
              {
                v174 = *(_QWORD *)(v173 + 288);
                if ( !*(_QWORD *)(v174 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v174 + 16), MmFlushForDelete) )
                {
                  SetFlagInterlocked((unsigned int *)v230 + 50, 2u);
                  BYTE2(v224) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v172 + 212));
              LOBYTE(v224) = v228 & 0x7F;
              v13 = v237;
              v3 = *(_QWORD *)v234;
            }
            ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
            goto LABEL_39;
          }
          NtfsReleaseFcbEx(v3, v230[23], 0);
          v188 = *(_QWORD *)v231;
          LOBYTE(v189) = 1;
          if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v231, v189) )
          {
            v190 = 0;
            v262 = 0;
            while ( v190 < 2 )
            {
              v191 = v3 + 8LL * v190;
              v192 = *(_QWORD *)(v191 + 40);
              if ( !v192 || v192 == v188 )
              {
                *(_QWORD *)(v191 + 40) = v188;
                break;
              }
              v262 = ++v190;
            }
          }
        }
        NtfsAcquireExclusiveFcb(v3, v230[23], (__int64)v230, 8);
        goto LABEL_22;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(v3, v235, 1);
      goto LABEL_8;
    }
    NtfsAcquireSharedVcb(v3, v235, 1);
    goto LABEL_8;
  }
  *(_DWORD *)(v5 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v233);
  return v233;
}
