/*
 * XREFs of NtfsCommonCleanup
 * Callers:
 *     NtfsCommonCleanupCallout
 *     NtfsFsdCleanup
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedLinkRemove
 *     NtfsBypassIoDisableCore
 *     NtfsChangeAttributeValue
 *     NtfsCheckLastAccess
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupExceptionFilter
 *     NtfsClearSfioReservation
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCompleteCleanupRequest
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDecrementCleanupCounts
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDereferenceMftView
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindMatchingLcbPair
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushVolume
 *     NtfsGetNextChildScb
 *     NtfsGetNextParentLcb
 *     NtfsGetTunneledData
 *     NtfsIoCallSelf
 *     NtfsIsFileStillValid
 *     NtfsIsLinkDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPerformDismountOnVcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPurgeLogFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRemoveShareAccess
 *     NtfsRenameToPrivateDir
 *     NtfsReportDirNotify
 *     NtfsSendBeginDismountEvent
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfCantFlushDefaultReaderImageSection
 *     TxfCurrentWritableVersion
 *     TxfDeleteFile
 *     TxfDereferenceTxfVscb
 *     TxfLogFcbInfoRecord
 *     TxfMarkRmForShutdown
 *     TxfOverwriteAttribute
 *     TxfQueueDelayedRmWorkItem
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfSetupTransactionContextFromCcb
 *     TxfUnmarkObjectAsClfsLog
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsCommonCleanup(_LIST_ENTRY *a1, _IRP *a2)
{
  _LIST_ENTRY *v3; // rsi
  NTSTATUS v4; // ebx
  _FILE_OBJECT *FileObject; // r15
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // ecx
  char *v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21; // al
  int v22; // r9d
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // edx
  int v32; // esi
  __int64 v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  _BYTE *v41; // rcx
  char v42; // dl
  BOOL v43; // eax
  __int64 v44; // rcx
  int v45; // edx
  int v46; // r9d
  int v47; // r8d
  int v48; // eax
  int v49; // r8d
  int v50; // eax
  unsigned __int32 v51; // eax
  int v52; // eax
  char v53; // r8
  __int16 *v54; // r9
  __int64 v55; // r10
  char updated; // al
  _KPROCESS *RequestorProcess; // rax
  int v58; // eax
  _QWORD *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  BOOL v62; // eax
  __int64 v63; // rcx
  _QWORD *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  unsigned int *v67; // rcx
  _QWORD *v68; // rax
  unsigned int v69; // ecx
  char v70; // dl
  int v71; // r9d
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r12
  __int64 v75; // rcx
  int v76; // eax
  _LIST_ENTRY *Blink; // rax
  __int64 v78; // r8
  char v79; // al
  BOOL v80; // eax
  _LIST_ENTRY *v81; // rbx
  __int64 v82; // rdi
  int v83; // r8d
  __int64 v85; // r8
  __int64 v86; // rdx
  char v87; // al
  PIRP v88; // rax
  __int64 v89; // rcx
  _IRP *v90; // rdi
  SECTION_OBJECT_POINTERS *v91; // rcx
  int Blink_high; // eax
  __int64 v93; // rdi
  __int64 v94; // rdi
  _LIST_ENTRY *v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rcx
  int v98; // edx
  int v99; // eax
  int v100; // r8d
  _LIST_ENTRY *v101; // rbx
  __int64 v102; // rcx
  int v103; // eax
  __int64 v104; // r8
  _LIST_ENTRY *v105; // rbx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // rdi
  int v110; // r8d
  char v112; // al
  LPCGUID ActivityIdThread; // rax
  _QWORD *v114; // rax
  __int64 v115; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v117; // rcx
  __int64 v118; // rdx
  volatile signed __int32 *v119; // rax
  volatile signed __int32 *v120; // rdi
  unsigned int *v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rsi
  __int64 v124; // rcx
  unsigned int *v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rdx
  PVOID v128; // r8
  __int64 v129; // rcx
  __int64 v130; // rbx
  __int64 v131; // rcx
  _QWORD *i; // rcx
  unsigned int *v133; // rcx
  __int64 v134; // r8
  __int64 Scb; // rdx
  __int64 v136; // r8
  int v137; // edi
  __int64 v138; // r10
  _QWORD *v139; // rax
  __int64 v140; // rcx
  int v141; // edi
  _QWORD *v142; // rdi
  int v143; // ecx
  BOOL v144; // eax
  __int64 v145; // rcx
  __int64 v146; // rax
  char v147; // di
  _LIST_ENTRY *v148; // rbx
  __int64 v149; // rax
  int v150; // eax
  __int64 v151; // rcx
  int v152; // r8d
  __int64 v153; // rcx
  int v154; // edx
  unsigned int v155; // edi
  unsigned int v156; // esi
  __int64 v157; // r14
  _QWORD *NextChildScb; // rax
  int v159; // r8d
  int v160; // r9d
  _QWORD *v161; // rdx
  _QWORD *v162; // rdx
  _QWORD *v163; // rcx
  __int64 v164; // rdi
  __int64 v165; // rdx
  int v166; // eax
  unsigned int *MatchingLcbPair; // rax
  __int64 v168; // rdi
  __int64 v169; // rsi
  __int64 v170; // rcx
  __int64 v171; // rax
  _QWORD *v172; // rax
  __int16 v173; // di
  char v174; // al
  int v175; // r8d
  _LIST_ENTRY *v176; // rbx
  _DWORD *v177; // rax
  int v178; // r8d
  __int64 v179; // rcx
  signed __int64 v180; // rdx
  int v181; // r8d
  signed __int64 v182; // r10
  _QWORD *NextParentLcb; // rax
  __int64 v184; // rdi
  unsigned int v185; // ecx
  char *v186; // rdx
  __int64 v187; // rax
  char v188; // al
  __int64 v189; // rcx
  __int64 v190; // rax
  __int64 v191; // rdi
  int v192; // r8d
  signed __int64 v194; // r9
  __int64 v195; // r8
  unsigned int v196; // edx
  __int64 v197; // r8
  __int64 v198; // rax
  unsigned int v199; // edx
  __int64 v200; // rcx
  __int64 v202; // rax
  _QWORD *v203; // rax
  char v204; // di
  __int64 v205; // r14
  __int64 v206; // rdi
  signed int v207; // ecx
  __int64 v208; // r8
  NTSTATUS v209; // eax
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutineb; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinec; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutined; // [rsp+20h] [rbp-418h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinee; // [rsp+20h] [rbp-418h]
  char v217[8]; // [rsp+38h] [rbp-400h]
  int v218; // [rsp+70h] [rbp-3C8h]
  char v219; // [rsp+70h] [rbp-3C8h]
  char v220; // [rsp+70h] [rbp-3C8h]
  char v221; // [rsp+70h] [rbp-3C8h]
  char v222; // [rsp+70h] [rbp-3C8h]
  char v223; // [rsp+70h] [rbp-3C8h]
  unsigned __int64 v224; // [rsp+78h] [rbp-3C0h] BYREF
  int v225[2]; // [rsp+80h] [rbp-3B8h] BYREF
  _BYTE v226[4]; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int v227; // [rsp+8Ch] [rbp-3ACh]
  int v228[2]; // [rsp+90h] [rbp-3A8h]
  __int64 v229; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-398h] BYREF
  _QWORD *v231; // [rsp+A8h] [rbp-390h]
  __int64 v232; // [rsp+B0h] [rbp-388h] BYREF
  char v233; // [rsp+B8h] [rbp-380h]
  char v234; // [rsp+B9h] [rbp-37Fh]
  _FILE_OBJECT *v235; // [rsp+C0h] [rbp-378h]
  char v236; // [rsp+C8h] [rbp-370h]
  char v237; // [rsp+C9h] [rbp-36Fh]
  int v238; // [rsp+CCh] [rbp-36Ch]
  PIRP Irp; // [rsp+D0h] [rbp-368h]
  _QWORD *v240; // [rsp+D8h] [rbp-360h]
  bool v241; // [rsp+E0h] [rbp-358h] BYREF
  char v242; // [rsp+E1h] [rbp-357h] BYREF
  bool v243; // [rsp+E2h] [rbp-356h] BYREF
  char v244[5]; // [rsp+E3h] [rbp-355h] BYREF
  __int64 Fcb; // [rsp+E8h] [rbp-350h]
  _QWORD *v246; // [rsp+F0h] [rbp-348h] BYREF
  __int64 v247; // [rsp+F8h] [rbp-340h]
  int v248; // [rsp+100h] [rbp-338h]
  volatile signed __int32 *v249; // [rsp+108h] [rbp-330h]
  int v250; // [rsp+110h] [rbp-328h]
  _QWORD *Lcb; // [rsp+118h] [rbp-320h]
  PLARGE_INTEGER TruncateSize; // [rsp+128h] [rbp-310h]
  int v253; // [rsp+130h] [rbp-308h]
  _QWORD *v254; // [rsp+138h] [rbp-300h]
  int v255; // [rsp+140h] [rbp-2F8h]
  unsigned int v256; // [rsp+144h] [rbp-2F4h]
  unsigned int v257; // [rsp+148h] [rbp-2F0h]
  int v258; // [rsp+14Ch] [rbp-2ECh]
  unsigned int v259; // [rsp+150h] [rbp-2E8h]
  unsigned int v260; // [rsp+154h] [rbp-2E4h]
  unsigned int v261; // [rsp+158h] [rbp-2E0h]
  volatile signed __int32 *v262; // [rsp+160h] [rbp-2D8h]
  __int64 v263[12]; // [rsp+170h] [rbp-2C8h] BYREF
  ULONGLONG v264; // [rsp+1D0h] [rbp-268h] BYREF
  __int64 v265; // [rsp+1D8h] [rbp-260h] BYREF
  __int128 v266; // [rsp+1E0h] [rbp-258h] BYREF
  __int128 v267; // [rsp+1F0h] [rbp-248h] BYREF
  __int128 v268; // [rsp+200h] [rbp-238h] BYREF
  __int64 v269; // [rsp+210h] [rbp-228h]
  _QWORD *v270; // [rsp+218h] [rbp-220h]
  __int64 v271; // [rsp+220h] [rbp-218h]
  _IRP *v272; // [rsp+228h] [rbp-210h]
  _IO_STATUS_BLOCK v273; // [rsp+300h] [rbp-138h] BYREF
  _QWORD ShortName[27]; // [rsp+320h] [rbp-118h] BYREF
  __int128 v275; // [rsp+3F8h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)v228 = a1;
  Irp = a2;
  v272 = a2;
  v4 = 0;
  v227 = 0;
  v250 = 0;
  v229 = 0LL;
  *(_QWORD *)v225 = 0LL;
  v224 = 0LL;
  FsContext = 0LL;
  v246 = 0LL;
  v232 = 0LL;
  Fcb = 0LL;
  v247 = 0LL;
  v262 = 0LL;
  Lcb = 0LL;
  v249 = 0LL;
  v240 = 0LL;
  memset(v263, 0, 0x58uLL);
  TruncateSize = 0LL;
  v265 = 0LL;
  v226[0] = 0;
  memset(ShortName, 0, 0xC0uLL);
  v218 = 12;
  a2->IoStatus.Information = 2LL;
  ShortName[1] = &ShortName[4];
  ShortName[3] = &ShortName[7];
  LODWORD(ShortName[0]) = 1572864;
  LODWORD(ShortName[2]) = 3407872;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  v235 = FileObject;
  v238 = NtfsDecodeFileObject((__int64)v3, (__int64)FileObject, &v229, v225, &v224, &FsContext, 0);
  if ( ((v238 - 1) & 0xFFFFFFFB) != 0 )
  {
    SectionObjectPointer = FileObject->SectionObjectPointer;
    if ( SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v224 + 288) + 16LL)
      && *(_DWORD *)(v224 + 256) == 128
      && (SectionObjectPointer[1].ImageSectionObject
       || (v202 = *(_QWORD *)(v224 + 528)) != 0
       && (v203 = *(_QWORD **)(v202 + 112)) != 0LL
       && SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*v203 + 16LL)) )
    {
      BYTE2(v218) = 64;
    }
    BYTE1(v218) = 4 * (*((_BYTE *)FsContext + 4) & 8);
    LODWORD(v3[16].Blink) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_140099978 & 0x10000000) != 0 )
    {
      LOBYTE(v218) = 8;
      if ( *((_QWORD *)FsContext + 10) )
      {
        LOBYTE(v218) = 0;
      }
    }
    v7 = v229;
    if ( v238 == 4 )
    {
      if ( (*(_DWORD *)(v229 + 4) & 2) != 0
        && (_FILE_OBJECT *)(*(_QWORD *)(v229 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == FileObject )
      {
        if ( (HIDWORD(v3->Blink) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, v229, 82);
          LOBYTE(v218) = v218 | 1;
          v7 = v229;
        }
        NtfsAcquireExclusiveVcb((__int64)v3, v7, 1);
LABEL_8:
        v8 = *(_QWORD *)v225;
        if ( (*(_DWORD *)(v229 + 4) & 0x8000823) == 1 && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x80u) == 0 )
        {
          BYTE2(v218) |= 8u;
        }
        if ( (*(_DWORD *)(v229 + 4) & 0x2000020) != 0 || (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x8000000) != 0 )
        {
          BYTE2(v218) |= 0x10u;
        }
        if ( (*(_DWORD *)(v229 + 4) & 0x4000000) != 0 )
        {
          BYTE1(v218) |= 8u;
        }
        if ( *(_QWORD *)(*(_QWORD *)v225 + 112LL) )
        {
          if ( NtfsAcquirePagingResourceExclusive((__int64)v3, *(__int64 *)v225, 1u) )
          {
            v9 = 0;
            v257 = 0;
            while ( v9 < 2 )
            {
              v10 = (char *)v3 + 8 * v9;
              v11 = *((_QWORD *)v10 + 5);
              if ( !v11 || v11 == v8 )
              {
                *((_QWORD *)v10 + 5) = v8;
                break;
              }
              v257 = ++v9;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v224 + 184), v224, 8);
          if ( !*(_QWORD *)(*(_QWORD *)v225 + 112LL) )
          {
LABEL_22:
            if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
            {
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 256);
              --*(_DWORD *)(v224 + 448);
            }
            if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            {
              --*(_DWORD *)(v224 + 544);
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x8000);
            }
            if ( (FileObject->Flags & 0x800000) != 0 )
            {
              NtfsBypassIoDisableCore((__int64)v3, (__int64)FileObject);
            }
            v12 = (_QWORD *)*((_QWORD *)FsContext + 9);
            v231 = v12;
            v254 = v12;
            v246 = v12;
            if ( v12 )
            {
              if ( (*((_DWORD *)v12 + 1) & 2) != 0 )
              {
                v12 = 0LL;
                v231 = 0LL;
                v246 = 0LL;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
              }
              else
              {
                v13 = v12[3];
                v232 = v13;
                if ( v13 )
                {
                  Fcb = *(_QWORD *)(v13 + 184);
                }
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v238 == 2 )
            {
              TxfUnmarkObjectAsClfsLog(v224, (__int64)FsContext);
            }
            if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            {
              v155 = 0;
              v259 = 0;
              v255 = 0;
              v156 = 0;
              v260 = 0;
              v258 = 0;
              v157 = 0LL;
              *(_DWORD *)(*(_QWORD *)v225 + 4LL) &= ~0x40000000u;
              ClearFlagInterlocked((unsigned int *)FsContext + 2, 512);
              _InterlockedDecrement((volatile signed __int32 *)(v229 + 276));
              while ( 1 )
              {
                NextChildScb = NtfsGetNextChildScb(*(__int64 *)v225, v157, 1);
                v157 = (__int64)NextChildScb;
                if ( !NextChildScb )
                {
                  break;
                }
                v159 = 0;
                v255 = 0;
                v160 = 0;
                v258 = 0;
                v161 = (_QWORD *)NextChildScb[60];
                if ( v161 == NextChildScb + 60 )
                {
                  v162 = 0LL;
                }
                else
                {
                  v162 = v161 - 5;
                }
                while ( v162 )
                {
                  if ( (v162[1] & 4) == 0 )
                  {
                    v255 = --v159;
                  }
                  if ( (*((_DWORD *)v162 + 1) & 0x80000) == 0 && !*(_WORD *)(v162[14] + 75LL) )
                  {
                    v258 = ++v160;
                  }
                  v163 = (_QWORD *)v162[5];
                  v162 = 0LL;
                  if ( NextChildScb + 60 != v163 )
                  {
                    v162 = v163 - 5;
                  }
                }
                v155 += v159;
                v259 = v155;
                v156 += v160;
                v260 = v156;
              }
              _InterlockedAdd((volatile signed __int32 *)(v229 + 268), v155);
              _InterlockedAdd((volatile signed __int32 *)(v229 + 264), v156);
              v12 = v231;
              v3 = *(_LIST_ENTRY **)v228;
            }
            if ( (v218 & 0x80000) == 0 )
            {
              goto LABEL_42;
            }
            v14 = *((_QWORD *)FsContext + 10);
            if ( v14 && (*(_DWORD *)(v14 + 4) & 2) == 0 )
            {
              v227 = TxfSetupTransactionContextFromCcb(
                       (__int64)v3,
                       (__int64)FileObject,
                       *(_DWORD *)(v14 + 36) == 0,
                       1,
                       0LL);
              if ( (v227 & 0x80000000) != 0 )
              {
                v246 = 0LL;
                HIBYTE(v218) = 32;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
                if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
                {
                  v164 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v164 + 136), 1u);
                  v247 = v164;
                  v165 = *(_QWORD *)(v164 + 24);
                  if ( v165
                    && *(_QWORD *)(v165 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
                    && (*(_DWORD *)(v164 + 4) & 0x2000000) == 0 )
                  {
                    HIBYTE(v218) = 40;
                    if ( v12 )
                    {
                      v166 = *((_DWORD *)v12 + 1);
                      if ( (v166 & 2) == 0 )
                      {
                        if ( (v166 & 1) != 0
                          || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v12[6] + 4LL) & 0x20) != 0 )
                        {
                          MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair(v12, 0LL);
                          ++*(_WORD *)(*(_QWORD *)v225 + 188LL);
                          ++*(_DWORD *)(v164 + 20);
                          if ( MatchingLcbPair )
                          {
                            ClearFlagInterlocked(MatchingLcbPair + 1, 1);
                          }
                          ClearFlagInterlocked((unsigned int *)v12 + 1, 1);
                          if ( (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 )
                          {
                            *(_DWORD *)(*(_QWORD *)v225 + 4LL) &= ~0x20u;
                            v3 = *(_LIST_ENTRY **)v228;
                          }
                        }
                        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 4LL) & 0x800) == 0 )
                        {
                          HIBYTE(v218) = 44;
                        }
                      }
                    }
                    v12 = 0LL;
                    v231 = 0LL;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v164 + 136));
                  v247 = 0LL;
                }
                v227 = 0;
              }
              else if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
              {
                HIBYTE(v218) = 2;
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL), 1u);
                v66 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                v247 = v66;
                if ( v254 )
                {
                  if ( (*((_DWORD *)v254 + 1) & 2) != 0 )
                  {
                    Lcb = v254;
                    HIBYTE(v218) = 3;
                  }
                  else
                  {
                    Lcb = v12;
                    if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
                    {
                      v241 = 0;
                      v242 = 0;
                      if ( (*((_DWORD *)v12 + 1) & 1) != 0
                        || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v12[6] + 4LL) & 0x20) != 0 )
                      {
                        v67 = (unsigned int *)((char *)FsContext + 8);
                        if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                        {
                          SetFlagInterlocked(v67, 0x10000u);
                        }
                        else
                        {
                          ClearFlagInterlocked(v67, 0x10000);
                        }
                      }
                      else if ( (*(_DWORD *)(*(_QWORD *)v225 + 176LL) & 0x10000000) == 0
                             || NtfsIsLinkDeleteable((__int64)v3, *(__int64 *)v225, &v242, &v241) )
                      {
                        --*(_WORD *)(*(_QWORD *)v225 + 188LL);
                        SetFlagInterlocked((unsigned int *)v12 + 1, 1u);
                        v133 = (unsigned int *)((char *)FsContext + 8);
                        if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                        {
                          SetFlagInterlocked(v133, 0x10000u);
                        }
                        else
                        {
                          ClearFlagInterlocked(v133, 0x10000);
                        }
                        BYTE2(v218) |= 0x20u;
                        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 20LL);
                        if ( (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)v225 + 4LL) |= 0x20u;
                          v12 = v231;
                          v3 = *(_LIST_ENTRY **)v228;
                        }
                      }
                    }
                    HIBYTE(v218) = 19;
                    if ( (*((_DWORD *)v12 + 1) & 1) == 0
                      && ((*(_BYTE *)(v12[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v12[6] + 4LL) & 0x20) == 0) )
                    {
                      goto LABEL_342;
                    }
                    v68 = NtfsFindMatchingLcbPair(v12, 0LL);
                    v69 = *((_DWORD *)v12 + 8);
                    v261 = v69;
                    if ( v68 )
                    {
                      v69 += *((_DWORD *)v68 + 8);
                      v261 = v69;
                    }
                    v70 = 19;
                    if ( v69 > 1 )
                    {
LABEL_342:
                      v70 = 3;
                      HIBYTE(v218) = 3;
                    }
                    if ( (v70 & 0x10) != 0
                      && *(_WORD *)(*(_QWORD *)v225 + 190LL) == 1
                      && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 144LL) > 1u )
                    {
                      HIBYTE(v218) = v70 & 0xEF;
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 4LL) |= 0x800u;
                    }
                  }
                }
                else if ( *(_WORD *)(v66 + 144) == 1 && (*(_DWORD *)(v66 + 4) & 0x800) != 0 )
                {
                  v266 = 0LL;
                  HIBYTE(v218) = 18;
                  memset(v263, 0, 0x58uLL);
                  LOBYTE(v218) = v218 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(__int64 *)v225,
                          (_DWORD *)(*(_QWORD *)v225 + 8LL),
                          48LL,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v263) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (__int64)v3,
                      2,
                      0xFB00070563LL,
                      0LL,
                      (_DWORD *)(*(_QWORD *)v225 + 8LL),
                      *(__int64 *)v225,
                      0);
                    NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070563LL);
                    v130 = *(_QWORD *)v228;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x70563u);
                    }
                    NtfsRaiseStatusInternal(
                      v130,
                      0xC0000102,
                      (__int64 *)(*(_QWORD *)v225 + 8LL),
                      *(__int64 *)v225,
                      460131LL);
                  }
                  v191 = v263[0] + *(unsigned __int16 *)(v263[0] + 20);
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL));
                  v247 = 0LL;
                  v192 = *(_DWORD *)(*(_QWORD *)v225 + 8LL);
                  if ( v192 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 320LL) + 88LL) == v192 )
                  {
                    v134 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 96LL) + 6248LL);
                  }
                  else
                  {
                    v134 = *(_QWORD *)(*(_QWORD *)v225 + 320LL);
                  }
                  LODWORD(PostIrpRoutinee) = 66;
                  Fcb = NtfsCreateFcb(v3, v229, v134, *(_QWORD *)v191, PostIrpRoutinee, 0LL);
                  Scb = (__int64)NtfsCreateScb((__int64)v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                  v232 = Scb;
                  if ( (*(_DWORD *)(Scb + 200) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb(v3, Scb);
                    Scb = v232;
                  }
                  *((_QWORD *)&v266 + 1) = v191 + 66;
                  LOWORD(v266) = 2 * *(unsigned __int8 *)(v191 + 64);
                  WORD1(v266) = v266;
                  Lcb = NtfsCreateLcb(
                          (__int64)v3,
                          Scb,
                          *(__int64 *)v225,
                          (const void **)&v266,
                          *(_BYTE *)(v191 + 65),
                          0LL);
                  v226[0] = 1;
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL), 1u);
                  v247 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL));
                v247 = 0LL;
                if ( (v218 & 0x10000000) != 0 )
                {
                  v253 = 18;
                  v269 = 0LL;
                  v137 = 18;
                  if ( v226[0] )
                  {
                    v137 = 22;
                  }
                  v253 = v137;
                  if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                  {
                    v137 |= 1u;
                    v253 = v137;
                  }
                  LOBYTE(ShortName[23]) = 0;
                  v138 = *(_QWORD *)(v224 + 184);
                  if ( *(_WORD *)(v138 + 190) == 1 )
                  {
                    NtfsPostUsnChangeWithOverrideOption((__int64)v3, v138, -2147483136, 0, 0LL, 0LL, 0LL);
                  }
                  else
                  {
                    v140 = 0LL;
                    if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                    {
                      v140 = Lcb[24];
                    }
                    NtfsPostUsnChangeWithOverrideOption((__int64)v3, v138, -2147418112, 0, 0LL, 0LL, v140);
                    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v224 + 184), (__int64)FsContext, 0);
                  }
                  if ( *(int *)(v229 + 4) < 0 || (v139 = &ShortName[14], (FileObject->Flags & 0x20000) != 0) )
                  {
                    v139 = 0LL;
                  }
                  TxfDeleteFile(
                    v3,
                    *(_QWORD *)(v224 + 184),
                    (__int64)Lcb,
                    v137,
                    0LL,
                    (unsigned __int16 *)ShortName,
                    (__int64)v139);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 4LL) &= ~0x800u;
                  v141 = v227;
                  if ( v227 )
                  {
                    if ( v227 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                    {
                      v141 = -1072037844;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x706EBu);
                      }
                      v227 = -1072037844;
                      v3 = *(_LIST_ENTRY **)v228;
                    }
                    TxfRaiseAndAbortAtTopLevelPriv(
                      (__int64)v3,
                      0LL,
                      0,
                      0,
                      0,
                      v141,
                      "NtfsCommonCleanup",
                      "Cleanup.c",
                      250);
                  }
                  if ( v226[0] || LODWORD(v3[1].Blink) )
                  {
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                  }
                  else
                  {
                    NtfsAcquireExclusiveScbEx(v3, v232, 0);
                    v226[0] = 1;
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v232 + 184), 0);
                    v226[0] = 0;
                  }
                  if ( !v227 )
                  {
                    if ( (FileObject->Flags & 0x20000) == 0 && *(_DWORD *)(v229 + 4) >= 0 )
                    {
                      v142 = Lcb;
                      NtfsGetTunneledData(
                        (__int64)v3,
                        *(__int64 *)v225,
                        *(_BYTE *)(Lcb[24] + 65LL),
                        (__int64)&ShortName[14]);
                      if ( FsContext )
                      {
                        v143 = *((_DWORD *)FsContext + 1);
                      }
                      else
                      {
                        v143 = 0;
                      }
                      v144 = (v143 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v232 + 184) + 16LL) & 0x400) != 0;
                      FsRtlAddToTunnelCacheEx(
                        (TUNNEL *)(v229 + 4720),
                        *(_QWORD *)(*(_QWORD *)(v232 + 184) + 8LL),
                        (UNICODE_STRING *)ShortName,
                        (UNICODE_STRING *)&ShortName[2],
                        *(_BYTE *)(v142[24] + 65LL) & 2 | v144,
                        0x50u,
                        &ShortName[14]);
                    }
                    if ( (v218 & 0x2000) == 0 && *(_WORD *)v224 != 1796 )
                    {
                      NtfsReportDirNotify(
                        (__int64)v3,
                        *((_QWORD *)FsContext + 9),
                        v229,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        (*(_WORD *)v224 == 1795) + 1,
                        2,
                        Fcb,
                        0LL);
                    }
                  }
                }
                if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                  && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 4LL) & 0x800) != 0 || (v218 & 0x10000000) != 0) )
                {
                  ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
                }
                else if ( *(_DWORD *)(v224 + 256) == 128 )
                {
                  if ( *(_WORD *)(v224 + 264) )
                  {
                    v145 = *(_QWORD *)(v224 + 528);
                    if ( *(_DWORD *)(v145 + 36) == 1 )
                    {
                      v146 = TxfCurrentWritableVersion(v145, 0, 1);
                      v262 = (volatile signed __int32 *)v146;
                      if ( v146 )
                      {
                        if ( (*(_DWORD *)(v146 + 8) & 4) == 0
                          && (*(_DWORD *)(*(_QWORD *)(v224 + 528) + 24LL) & 1) == 0
                          && ((*(_DWORD *)(v224 + 200) & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                        {
                          v147 = v218;
                          if ( (v218 & 0x10) != 0 )
                          {
                            NtfsCleanupAttributeContext((__int64)v3, v263);
                            v147 = v218;
                          }
                          memset(v263, 0, 0x58uLL);
                          LOBYTE(v218) = v147 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(_QWORD *)(v224 + 184),
                                  (_DWORD *)(*(_QWORD *)(v224 + 184) + 8LL),
                                  *(unsigned int *)(v224 + 256),
                                  (PCUNICODE_STRING)(v224 + 264),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v263)
                            && (*(_DWORD *)(v224 + 512) & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              (__int64)v3,
                              2,
                              0xA9000707AFLL,
                              0LL,
                              (_DWORD *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              0);
                            NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707AFLL);
                            v148 = *(_LIST_ENTRY **)v228;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x707AFu);
                            }
                            NtfsRaiseStatusInternal(
                              (__int64)v148,
                              0xC0000102,
                              (__int64 *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              460719LL);
                          }
                          TxfOverwriteAttribute((__int64)v3, v224, v263, 1);
                          BYTE2(v218) |= 0x80u;
                        }
                      }
                    }
                  }
                }
                if ( v262 )
                {
                  LOBYTE(v136) = 6;
                  TxfDereferenceTxfVscb(v262, 0, v136, 0);
                }
              }
            }
            if ( (v218 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v225) )
            {
LABEL_42:
              if ( v238 == 2 )
              {
                if ( (*(_DWORD *)(v224 + 200) & 0x20) == 0
                  && (v218 & 0x80000) != 0
                  && (v218 & 0x100000) == 0
                  && NtfsIsFileStillValid(*(_QWORD *)(v224 + 184)) )
                {
                  NtfsUpdateScbFromAttribute((__int64)v3, v224, 0LL);
                }
                NtfsClearSfioReservation((__int64)v3, Irp, FileObject, v229, v224, (__int64)FsContext);
                NtfsSnapshotScb(v3, v224);
                v16 = v224;
                v17 = *(_DWORD *)(v224 + 256);
                if ( v17 == 128 && *(_WORD *)v224 == 1797
                  || v17 == 160
                  && *(_WORD *)(v224 + 264) == 8
                  && **(_QWORD **)(v224 + 272) == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v224 - 1795) <= 1u )
                {
                  FsRtlCheckOplock((POPLOCK)(v224 + 88), Irp, 0LL, 0LL, 0LL);
                  v16 = v224;
                }
                if ( *(_WORD *)v16 == 1797 && *(_QWORD *)(v16 + 584) )
                {
                  RequestorProcess = IoGetRequestorProcess(Irp);
                  FsRtlFastUnlockAll(*(PFILE_LOCK *)(v224 + 584), FileObject, RequestorProcess, 0LL);
                  v16 = v224;
                }
                if ( (*(_DWORD *)(*(_QWORD *)(v16 + 192) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v16 == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v16 + 88)), v16 = v224, IsFastIoPossible) )
                {
                  if ( *(_DWORD *)(v224 + 452)
                    || (v19 = *(_QWORD *)(v224 + 584)) != 0 && *(_BYTE *)(v19 + 16)
                    || (v20 = *(_QWORD *)(v224 + 192), (*(_DWORD *)(v20 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(v224 + 512) & 0x4000000) != 0
                    || *(_QWORD *)(v224 + 528)
                    || *(_QWORD *)(v20 + 40) )
                  {
                    v21 = 2;
                  }
                  else
                  {
                    v21 = 1;
                  }
                }
                else
                {
                  v21 = 0;
                }
                *(_BYTE *)(v16 + 5) = v21;
                if ( (v218 & 0x80000) == 0 || (v218 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v225) )
                {
                  FileObject->Flags |= 0x4000u;
                  if ( (v218 & 0x80000) == 0 || !NtfsIsFileStillValid(*(__int64 *)v225) )
                  {
                    TruncateSize = &NtfsLarge0;
                  }
                  goto LABEL_111;
                }
                NtfsUpdateScbFromFileObject((__int64)FileObject, v224, 1);
                FileObject->Flags |= 0x4000u;
                if ( v227 )
                {
LABEL_111:
                  v23 = v224;
                  goto LABEL_112;
                }
                if ( !v12
                  || ((v22 = *((_DWORD *)v12 + 1), (v22 & 1) != 0)
                   || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v12[6] + 4LL) & 0x20) != 0)
                  && *((_DWORD *)v12 + 47) == 1 )
                {
                  if ( (v218 & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x8000) != 0 )
                  {
                    NtfsPostSpecial((__int64)v3, v229, NtfsDeleteUsnSpecial, (_QWORD *)(v229 + 2144), 13);
                    BYTE1(v218) &= ~1u;
                    ++*(_WORD *)(*(_QWORD *)v225 + 188LL);
                    *(_DWORD *)(*(_QWORD *)v225 + 4LL) &= ~0x20u;
                    v12 = v231;
                    if ( v231 )
                    {
                      ClearFlagInterlocked((unsigned int *)v231 + 1, 1);
                      v3 = *(_LIST_ENTRY **)v228;
                    }
                    else
                    {
                      v3 = *(_LIST_ENTRY **)v228;
                      while ( 1 )
                      {
                        NextParentLcb = NtfsGetNextParentLcb((__int64)v3, *(__int64 *)v225, v12);
                        v12 = NextParentLcb;
                        v231 = NextParentLcb;
                        if ( !NextParentLcb )
                        {
                          break;
                        }
                        ClearFlagInterlocked((unsigned int *)NextParentLcb + 1, 1);
                      }
                    }
                    goto LABEL_71;
                  }
                  if ( (v218 & 0x100) != 0 )
                  {
                    if ( v12 )
                    {
                      v240 = v12;
                    }
                    else
                    {
                      for ( i = *(_QWORD **)(*(_QWORD *)v225 + 48LL); ; i = (_QWORD *)*i )
                      {
                        v270 = i;
                        if ( i == (_QWORD *)(*(_QWORD *)v225 + 48LL) )
                        {
                          break;
                        }
                        v240 = i - 7;
                        if ( (*((_DWORD *)i - 13) & 2) == 0 )
                        {
                          v78 = *(i - 4);
                          v232 = v78;
                          if ( v78 )
                          {
                            Fcb = *(_QWORD *)(v78 + 184);
                          }
                          goto LABEL_370;
                        }
                      }
                    }
                    v78 = v232;
LABEL_370:
                    if ( v78 )
                    {
                      v79 = v218;
                    }
                    else
                    {
                      v268 = 0LL;
                      memset(v263, 0, 0x58uLL);
                      v219 = v218 | 0x10;
                      v240 = 0LL;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(__int64 *)v225,
                              (_DWORD *)(*(_QWORD *)v225 + 8LL),
                              48LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v263) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          (__int64)v3,
                          2,
                          0xFD00070D35LL,
                          0LL,
                          (_DWORD *)(*(_QWORD *)v225 + 8LL),
                          *(__int64 *)v225,
                          0);
                        NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D35LL);
                        v81 = *(_LIST_ENTRY **)v228;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x70D35u);
                        }
                        NtfsRaiseStatusInternal(
                          (__int64)v81,
                          0xC0000102,
                          (__int64 *)(*(_QWORD *)v225 + 8LL),
                          *(__int64 *)v225,
                          462133LL);
                      }
                      v82 = v263[0] + *(unsigned __int16 *)(v263[0] + 20);
                      v83 = *(_DWORD *)(*(_QWORD *)v225 + 8LL);
                      if ( v83 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 320LL) + 88LL) == v83 )
                      {
                        v85 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 96LL) + 6248LL);
                      }
                      else
                      {
                        v85 = *(_QWORD *)(*(_QWORD *)v225 + 320LL);
                      }
                      LODWORD(PostIrpRoutinea) = 66;
                      Fcb = NtfsCreateFcb(v3, v229, v85, *(_QWORD *)v82, PostIrpRoutinea, 0LL);
                      v86 = (__int64)NtfsCreateScb((__int64)v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                      v232 = v86;
                      if ( (*(_DWORD *)(v86 + 200) & 0x200) != 0 )
                      {
                        NtfsSnapshotScb(v3, v86);
                        v86 = v232;
                      }
                      *((_QWORD *)&v268 + 1) = v82 + 66;
                      LOWORD(v268) = 2 * *(unsigned __int8 *)(v82 + 64);
                      WORD1(v268) = v268;
                      NtfsCreateLcb((__int64)v3, v86, *(__int64 *)v225, (const void **)&v268, *(_BYTE *)(v82 + 65), 0LL);
                      v226[0] = 1;
                      NtfsCleanupAttributeContext((__int64)v3, v263);
                      v79 = v219 & 0xEF;
                      v78 = v232;
                    }
                    LOBYTE(v218) = v79 & 0xFB;
                    LOBYTE(ShortName[23]) = 0;
                    if ( (v218 & 0x2000) == 0
                      && v78
                      && *((_QWORD *)FsContext + 9)
                      && (FileObject->Flags & 0x20000) == 0
                      && *(_DWORD *)(v229 + 4) >= 0 )
                    {
                      NtfsDeleteFile(
                        (__int64)v3,
                        *(__int64 *)v225,
                        v78,
                        v226,
                        (__int64)ShortName,
                        (__int64)&ShortName[14]);
                      NtfsGetTunneledData(
                        (__int64)v3,
                        *(__int64 *)v225,
                        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                        (__int64)&ShortName[14]);
                      v80 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                         && (*(_DWORD *)(*(_QWORD *)(v232 + 184) + 16LL) & 0x400) != 0;
                      FsRtlAddToTunnelCacheEx(
                        (TUNNEL *)(v229 + 4720),
                        *(_QWORD *)(*(_QWORD *)(v232 + 184) + 8LL),
                        (UNICODE_STRING *)ShortName,
                        (UNICODE_STRING *)&ShortName[2],
                        (BYTE1(ShortName[23]) != 0 ? 2 : 0) | v80,
                        0x50u,
                        &ShortName[14]);
                    }
                    else
                    {
                      NtfsDeleteFile((__int64)v3, *(__int64 *)v225, v78, v226, (__int64)ShortName, 0LL);
                    }
                    --*(_WORD *)(*(_QWORD *)v225 + 190LL);
                    LOBYTE(v218) = v218 | 0x20;
                    v240 = 0LL;
                    if ( !v227 )
                    {
                      v87 = BYTE1(v218);
                      if ( (v218 & 0x2000) == 0 )
                      {
                        NtfsReportDirNotify(
                          (__int64)v3,
                          *((_QWORD *)FsContext + 9),
                          v229,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          1,
                          2,
                          Fcb,
                          0LL);
                        v87 = BYTE1(v218);
                      }
                      BYTE1(v218) = v87 | 2;
                      ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
                      TruncateSize = &NtfsLarge0;
                    }
LABEL_71:
                    v23 = v224;
                    if ( *(_DWORD *)(v224 + 208) != 1 && (v218 & 0x800000) == 0
                      || !*(_WORD *)(*(_QWORD *)v225 + 188LL)
                      || v227 )
                    {
                      goto LABEL_78;
                    }
                    if ( (v218 & 0x400) == 0 && (v218 & 0x800000) == 0 )
                    {
                      if ( *(_DWORD *)(v224 + 256) && (*(_DWORD *)(v224 + 200) & 4) != 0 )
                      {
                        if ( (v218 & 0x40000000) == 0
                          && (v218 & 0x4000) == 0
                          && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x100) == 0 )
                        {
                          NtfsPrepareForUpdateDuplicate((__int64)v3, *(__int64 *)v225, (__int64 *)&v246, &v232, 1, 0);
                          v23 = v224;
                        }
                        if ( (*(_DWORD *)(v23 + 200) & 8) != 0 )
                        {
                          memset(v263, 0, 0x58uLL);
                          LOBYTE(v218) = v218 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(_QWORD *)(v23 + 184),
                                  (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
                                  *(unsigned int *)(v23 + 256),
                                  (PCUNICODE_STRING)(v23 + 264),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v263)
                            && (*(_DWORD *)(v224 + 512) & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              (__int64)v3,
                              2,
                              0xA900071060LL,
                              0LL,
                              (_DWORD *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              0);
                            NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071060LL);
                            v101 = *(_LIST_ENTRY **)v228;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x71060u);
                            }
                            NtfsRaiseStatusInternal(
                              (__int64)v101,
                              0xC0000102,
                              (__int64 *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              462944LL);
                          }
                          LODWORD(PostIrpRoutinec) = 0;
                          NtfsChangeAttributeValue(
                            (__int64)v3,
                            *(__int64 *)v225,
                            *(_DWORD *)(v224 + 32),
                            0LL,
                            (SIZE_T)PostIrpRoutinec,
                            1,
                            1,
                            0,
                            0,
                            v263);
                          v65 = v224;
                          if ( ((*(_DWORD *)(v224 + 32) + 7) & 0xFFFFFFF8) != *(_DWORD *)(v224 + 24) )
                          {
                            v102 = (*(_DWORD *)(v224 + 32) + 7) & 0xFFFFFFF8;
                            v103 = *(_DWORD *)(v224 + 200);
                            if ( (v103 & 0x20000) != 0
                              && *(_QWORD *)(v224 + 24) > v102
                              && *(_QWORD *)(v224 + 464) > v102 )
                            {
                              if ( (v103 & 0x200) != 0 )
                              {
                                v65 = v224;
                                v12 = v231;
                                v3 = *(_LIST_ENTRY **)v228;
                              }
                              *(_QWORD *)(v65 + 464) = v102;
                              v65 = v224;
                            }
                            *(_QWORD *)(v65 + 24) = v102;
                            v65 = v224;
                          }
                        }
                        else
                        {
                          NtfsWriteFileSizes((__int64)v3, v23, 0LL, 0, 1, 1);
                          v65 = v224;
                        }
                        NtfsUpdateScbFromFileObject((__int64)FileObject, v65, 1);
                        v23 = v224;
                      }
LABEL_78:
                      if ( v227
                        || *(_DWORD *)(v23 + 208) != 1
                        || !*(_WORD *)(*(_QWORD *)v225 + 188LL)
                        || (v218 & 0x400) != 0
                        || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v23 + 288) + 16LL)
                        || (v24 = *(_DWORD *)(v23 + 256)) == 0
                        || v24 == 32 && *(_QWORD *)(v23 + 184) == *(_QWORD *)(*(_QWORD *)(v229 + 48) + 184LL)
                        || (*(_DWORD *)(v23 + 200) & 1) == 0 )
                      {
LABEL_86:
                        v25 = *(_DWORD *)(v23 + 204);
                        if ( v25 )
                        {
                          if ( *(_DWORD *)(v23 + 208) == v25 + 1
                            && !*(_DWORD *)(v23 + 452)
                            && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                          {
                            v115 = *(_QWORD *)(v23 + 288);
                            if ( *(_QWORD *)(v115 + 16) )
                            {
                              if ( !*(_QWORD *)(v115 + 32) && (FileObject->Flags & 8) == 0 && !v227 )
                              {
                                CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v115 + 16), 0LL);
                                v23 = v224;
                                if ( CanFileBeTruncated )
                                {
                                  if ( (*(_DWORD *)(*(_QWORD *)(v224 + 184) + 4LL) & 0x100) == 0 && (v218 & 0x4000) == 0 )
                                  {
                                    NtfsCheckpointCurrentTransaction((__int64)v3);
                                    if ( v226[0] )
                                    {
                                      NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v232 + 184), 0);
                                      v226[0] = 0;
                                    }
                                    NtfsReleaseSharedResources((__int64)v3);
                                    NtfsFlushAndPurgeScb(v3, v224);
                                    HIDWORD(v3[1].Flink) = 0;
                                    v23 = v224;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v16 = *(_QWORD *)v225;
                        if ( *(_DWORD *)(*(_QWORD *)v225 + 24LL) != 1
                          || (v218 & 4) == 0
                          || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 96LL) + 8428LL) > (unsigned int)NtfsMaxDelayCloseCount
                          || v227
                          || (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 4) != 0 )
                        {
                          goto LABEL_112;
                        }
                        goto LABEL_302;
                      }
                      BYTE2(v218) |= 1u;
                      if ( (v218 & 0x40000000) == 0
                        && (v218 & 0x4000) == 0
                        && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x100) == 0 )
                      {
                        NtfsPrepareForUpdateDuplicate((__int64)v3, *(__int64 *)v225, (__int64 *)&v246, &v232, 1, 0);
                        v23 = v224;
                      }
                      v71 = *(_DWORD *)(v23 + 200);
                      if ( (v71 & 8) != 0 )
                      {
                        if ( ((*(_DWORD *)(v23 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v23 + 24) )
                        {
                          if ( (v218 & 0x10) != 0 )
                          {
                            NtfsCleanupAttributeContext((__int64)v3, v263);
                            v23 = v224;
                          }
                          memset(v263, 0, 0x58uLL);
                          LOBYTE(v218) = v218 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(_QWORD *)(v23 + 184),
                                  (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
                                  *(unsigned int *)(v23 + 256),
                                  (PCUNICODE_STRING)(v23 + 264),
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v263)
                            && (*(_DWORD *)(v224 + 512) & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              (__int64)v3,
                              2,
                              0xA90007112BLL,
                              0LL,
                              (_DWORD *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              0);
                            NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007112BLL);
                            v95 = *(_LIST_ENTRY **)v228;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x7112Bu);
                            }
                            NtfsRaiseStatusInternal(
                              (__int64)v95,
                              0xC0000102,
                              (__int64 *)(*(_QWORD *)(v224 + 184) + 8LL),
                              *(_QWORD *)(v224 + 184),
                              463147LL);
                          }
                          LODWORD(PostIrpRoutineb) = 0;
                          NtfsChangeAttributeValue(
                            (__int64)v3,
                            *(__int64 *)v225,
                            *(_DWORD *)(v224 + 32),
                            0LL,
                            (SIZE_T)PostIrpRoutineb,
                            1,
                            1,
                            0,
                            0,
                            v263);
                          v96 = v224;
                          v97 = (*(_DWORD *)(v224 + 32) + 7) & 0xFFFFFFF8;
                          v98 = *(_DWORD *)(v224 + 200);
                          if ( (v98 & 0x20000) != 0 && *(_QWORD *)(v224 + 24) > v97 && *(_QWORD *)(v224 + 464) > v97 )
                          {
                            if ( (v98 & 0x200) != 0 )
                            {
                              v96 = v224;
                              v12 = v231;
                              v3 = *(_LIST_ENTRY **)v228;
                            }
                            *(_QWORD *)(v96 + 464) = v97;
                            v96 = v224;
                          }
                          *(_QWORD *)(v96 + 24) = v97;
                          *(_QWORD *)(v224 + 472) = v97;
                          v23 = v224;
                        }
                        goto LABEL_357;
                      }
                      v72 = *(_QWORD *)(v23 + 24);
                      if ( !v72 )
                      {
LABEL_357:
                        NtfsUpdateScbFromFileObject((__int64)FileObject, v23, 1);
                        v23 = v224;
                        goto LABEL_86;
                      }
                      v73 = *(unsigned int *)(v229 + 480);
                      v74 = (v73 + *(_QWORD *)(v23 + 32)) >> *(_BYTE *)(v229 + 488);
                      if ( (v73 + v72) >> *(_BYTE *)(v229 + 488) == v74 )
                      {
LABEL_356:
                        v265 = *(_QWORD *)(v23 + 32);
                        TruncateSize = (PLARGE_INTEGER)&v265;
                        goto LABEL_357;
                      }
                      if ( (v71 & 0x20000) != 0 )
                      {
                        if ( !MmCanFileBeTruncated(FileObject->SectionObjectPointer, (PLARGE_INTEGER)(v23 + 32)) )
                        {
                          if ( (v218 & 8) != 0 )
                          {
                            *(_DWORD *)(v224 + 200) &= ~1u;
                            BYTE2(v218) &= ~1u;
                          }
                          goto LABEL_516;
                        }
                        v23 = v224;
                      }
                      NtfsDeleteAllocation(
                        (__int64)v3,
                        FileObject,
                        (_CC_FILE_SIZES *)v23,
                        v74,
                        0x7FFFFFFFFFFFFFFFLL,
                        1,
                        1);
LABEL_516:
                      v23 = v224;
                      goto LABEL_356;
                    }
                    if ( (v218 & 0x40000000) == 0
                      && *(_QWORD *)(*(_QWORD *)v225 + 120LL)
                      && (v218 & 0x4000) == 0
                      && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x100) == 0 )
                    {
                      NtfsPrepareForUpdateDuplicate((__int64)v3, *(__int64 *)v225, (__int64 *)&v246, &v232, 1, 0);
                      v23 = v224;
                    }
                    if ( *(_DWORD *)(v23 + 256) )
                    {
                      if ( (v218 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext((__int64)v3, v263);
                        v23 = v224;
                      }
                      if ( *(_DWORD *)(v23 + 256) == 128
                        && ((*(_DWORD *)(v23 + 200) & 0x6000000) != 0 || *(_QWORD *)(v23 + 632) == -1LL)
                        && qword_140099A70 )
                      {
                        qword_140099A70(v3, *(_QWORD *)v225);
                        v23 = v224;
                      }
                      memset(v263, 0, 0x58uLL);
                      v223 = v218 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(_QWORD *)(v23 + 184),
                              (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
                              *(unsigned int *)(v23 + 256),
                              (PCUNICODE_STRING)(v23 + 264),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v263)
                        && (*(_DWORD *)(v224 + 512) & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          (__int64)v3,
                          2,
                          0xA900070F57LL,
                          0LL,
                          (_DWORD *)(*(_QWORD *)(v224 + 184) + 8LL),
                          *(_QWORD *)(v224 + 184),
                          0);
                        NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F57LL);
                        v176 = *(_LIST_ENTRY **)v228;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x70F57u);
                        }
                        NtfsRaiseStatusInternal(
                          (__int64)v176,
                          0xC0000102,
                          (__int64 *)(*(_QWORD *)(v224 + 184) + 8LL),
                          *(_QWORD *)(v224 + 184),
                          462679LL);
                      }
                      v173 = *(_WORD *)(v263[0] + 12);
                      do
                      {
                        NtfsDeleteAttributeRecord((__int64)v3, *(__int64 *)v225, 15, (__int64)v263);
                        if ( v263[5] )
                        {
                          *(_DWORD *)v217 = 0;
                          v174 = NtfsLookupExternalAttribute(
                                   v3,
                                   *(_QWORD *)(v224 + 184),
                                   *(_DWORD *)(v224 + 256),
                                   v224 + 264,
                                   0LL,
                                   0,
                                   0LL,
                                   *(size_t *)v217,
                                   (__int64)v263);
                        }
                        else
                        {
                          v174 = NtfsLookupInFileRecord(
                                   v3,
                                   *(_QWORD *)(v224 + 184),
                                   0LL,
                                   *(unsigned int *)(v224 + 256),
                                   (PCUNICODE_STRING)(v224 + 264),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v263);
                        }
                      }
                      while ( v174 );
                      NtfsCleanupAttributeContext((__int64)v3, v263);
                      LOBYTE(v218) = v223 & 0xEF;
                      if ( v173 >= 0 && *(__int16 *)(v224 + 460) >= 0
                        || NtfsIsSparseStreamRemaining(v3, *(__int64 *)v225) )
                      {
                        v175 = 0x200000;
                      }
                      else
                      {
                        v177 = NtfsAddStructToRollbackList((__int64)v3, 1827, *(__int64 *)v225, 1);
                        v178 = ~v177[11] & 0x200;
                        v177[11] |= v178;
                        v177[10] |= v178 & *(_DWORD *)(*(_QWORD *)v225 + 176LL);
                        v177[1] |= 0x10u;
                        *(_DWORD *)(*(_QWORD *)v225 + 176LL) &= ~0x200u;
                        *(_DWORD *)(*(_QWORD *)v225 + 184LL) |= 4u;
                        *(_DWORD *)(*(_QWORD *)v225 + 4LL) |= 0x10u;
                        v3 = *(_LIST_ENTRY **)v228;
                        *(_DWORD *)(*(_QWORD *)v228 + 16LL) |= 4u;
                        v175 = 2129920;
                      }
                      NtfsPostUsnChangeWithOverrideOption((__int64)v3, *(__int64 *)v225, v175, 0, 0LL, 0LL, 0LL);
                      v23 = v224;
                    }
                    if ( !v227 )
                    {
                      if ( (v218 & 0x800000) != 0 )
                      {
                        v264 = 0LL;
                        v264 = TxfWriteAttributeLogRecord(
                                 (__int64)v3,
                                 *(_QWORD **)v225,
                                 *(_DWORD *)(v23 + 256),
                                 (unsigned __int16 *)(v23 + 264),
                                 0LL,
                                 0,
                                 0,
                                 0,
                                 16);
                        TxfUpdateTxfDataAttributeMembers(
                          v3,
                          *(__int64 *)v225,
                          0LL,
                          0LL,
                          0,
                          0,
                          (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x100000) == 0,
                          &v264,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      NtfsCheckpointCurrentTransaction((__int64)v3);
                      LOBYTE(v218) = v218 | 0x40;
                      v23 = v224;
                    }
                    if ( *(_BYTE *)(v23 + 460) || (*(_DWORD *)(v23 + 512) & 1) != 0 )
                    {
                      *(_QWORD *)(v23 + 464) = 0LL;
                      v23 = v224;
                    }
                    v150 = *(_DWORD *)(v23 + 200);
                    if ( (v150 & 0x20000) != 0 && *(__int64 *)(v23 + 24) > 0 && *(__int64 *)(v23 + 464) > 0 )
                    {
                      if ( (v150 & 0x200) != 0 )
                      {
                        v23 = v224;
                      }
                      *(_QWORD *)(v23 + 464) = 0LL;
                      v23 = v224;
                    }
                    *(_QWORD *)(v23 + 24) = 0LL;
                    v151 = v224;
                    v152 = *(_DWORD *)(v224 + 200);
                    if ( (v152 & 0x20000) == 0 || *(__int64 *)(v224 + 32) >= 0 )
                    {
                      goto LABEL_692;
                    }
                    v180 = 0LL;
                    if ( *(__int64 *)(v224 + 464) <= 0 )
                    {
                      v180 = *(_QWORD *)(v224 + 464);
                    }
                    if ( v180 <= *(_QWORD *)(v224 + 40) )
                    {
LABEL_692:
                      *(_QWORD *)(v151 + 32) = 0LL;
                      v153 = v224;
                      if ( (*(_DWORD *)(v224 + 200) & 0x200) != 0 )
                      {
                        v153 = v224;
                      }
                      v154 = *(_DWORD *)(v153 + 200);
                      if ( (v154 & 0x20000) == 0 )
                      {
                        goto LABEL_695;
                      }
                      v195 = *(_QWORD *)(v153 + 464);
                      if ( v195 >= 0 )
                      {
                        if ( *(__int64 *)(v153 + 40) <= 0 )
                        {
                          goto LABEL_695;
                        }
                        if ( *(_QWORD *)(*(_QWORD *)(v153 + 288) + 16LL) )
                        {
                          if ( v195 <= 0 )
                          {
                            goto LABEL_695;
                          }
                          if ( (v154 & 0x200) == 0 )
                          {
LABEL_917:
                            *(_QWORD *)(v153 + 464) = 0LL;
                            v153 = v224;
LABEL_695:
                            *(_QWORD *)(v153 + 40) = 0LL;
                            *(_DWORD *)(v224 + 256) = 0;
                            if ( (v218 & 0x800000) == 0 || (*(_DWORD *)(*(_QWORD *)(v224 + 528) + 24LL) & 1) != 0 )
                            {
                              *(_DWORD *)(v224 + 512) |= 0x440u;
                              TruncateSize = &NtfsLarge0;
                            }
                            else
                            {
                              *(_DWORD *)(v224 + 512) |= 0x200000u;
                              *(_DWORD *)(*(_QWORD *)(v224 + 528) + 24LL) |= 2u;
                            }
                            *(_DWORD *)(v224 + 512) &= ~0x200u;
                            NtfsUpdateFileTimestampsForChange(*(__int64 *)v225, (__int64)FsContext, 0x400000u);
                            FileObject->Flags &= ~0x4000u;
                            NtfsUpdateScbFromFileObject((__int64)FileObject, v224, 1);
                            FileObject->Flags |= 0x4000u;
                            v23 = v224;
                            v12 = v231;
                            v3 = *(_LIST_ENTRY **)v228;
                            goto LABEL_78;
                          }
                        }
                        else if ( (v154 & 0x200) == 0 || !v195 )
                        {
                          goto LABEL_917;
                        }
                      }
                      else if ( (v154 & 0x200) == 0 )
                      {
                        goto LABEL_917;
                      }
                      v153 = v224;
                      goto LABEL_917;
                    }
                    if ( (v152 & 0x200) != 0 )
                    {
                      v151 = v224;
                    }
                    v181 = *(_DWORD *)(v151 + 200);
                    if ( (v181 & 0x20000) != 0 )
                    {
                      v182 = *(_QWORD *)(v151 + 464);
                      if ( v182 < v180 )
                      {
                        if ( (v181 & 0x200) == 0 )
                        {
                          goto LABEL_904;
                        }
                        goto LABEL_903;
                      }
                      if ( *(_QWORD *)(v151 + 40) > v180 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v151 + 288) + 16LL) )
                        {
                          if ( v180 == 0x7FFFFFFFFFFFFFFFLL )
                          {
                            if ( (v181 & 0x200) != 0 && v182 != 0x7FFFFFFFFFFFFFFFLL )
                            {
                              v151 = v224;
                            }
                            *(_QWORD *)(v151 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                            v151 = v224;
                          }
                          else
                          {
                            v194 = (v180 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                            if ( v194 < v182 )
                            {
                              if ( (v181 & 0x200) != 0 )
                              {
                                v151 = v224;
                              }
                              *(_QWORD *)(v151 + 464) = v194;
                              v151 = v224;
                            }
                          }
                          goto LABEL_905;
                        }
                        if ( (v181 & 0x200) == 0 || v182 == v180 )
                        {
                          goto LABEL_904;
                        }
LABEL_903:
                        v151 = v224;
LABEL_904:
                        *(_QWORD *)(v151 + 464) = v180;
                        v151 = v224;
                      }
                    }
LABEL_905:
                    *(_QWORD *)(v151 + 40) = v180;
                    v151 = v224;
                    goto LABEL_692;
                  }
                  if ( !v12 )
                  {
                    goto LABEL_71;
                  }
                  BYTE1(v218) |= 0x40u;
                  if ( (v218 & 0x10000000) == 0 )
                  {
                    v59 = NtfsFindMatchingLcbPair(v12, 0LL);
                    v240 = v59;
                    if ( v59 )
                    {
                      if ( *((_DWORD *)v59 + 47) )
                      {
                        BYTE1(v218) &= ~0x40u;
                      }
                    }
                  }
                  if ( (v218 & 0x4000) != 0 && *(_WORD *)(*(_QWORD *)v225 + 190LL) > 1u )
                  {
                    NtfsAcquireExclusiveScbEx(v3, v232, 0);
                    v226[0] = 1;
                    v60 = *(_QWORD *)v225;
                    if ( *(_QWORD *)(*(_QWORD *)v225 + 120LL) )
                    {
                      NtfsAcquireSharedFcb(
                        (__int64)v3,
                        *(_QWORD *)(*(_QWORD *)(v229 + 160) + 184LL),
                        *(_QWORD *)(v229 + 160),
                        0);
                      LOBYTE(v218) = v218 | 2;
                      NtfsAcquireQuotaControl((__int64)v3, *(_QWORD *)(*(_QWORD *)v225 + 120LL));
                      v60 = *(_QWORD *)v225;
                    }
                    LOBYTE(v218) = v218 & 0xFB;
                    if ( (v218 & 0x10000000) != 0 )
                    {
                      NtfsCheckpointCurrentTransaction((__int64)v3);
                      LOBYTE(v218) = v218 | 0x20;
                    }
                    else
                    {
                      v61 = 0LL;
                      if ( (*(_BYTE *)(v12[24] + 65LL) & 3) != 2 )
                      {
                        v61 = v12[24];
                      }
                      NtfsPostUsnChangeWithOverrideOption((__int64)v3, v60, -2147418112, 0, 0LL, 0LL, v61);
                      LOBYTE(ShortName[23]) = 0;
                      if ( (v218 & 0x2000) != 0 || (FileObject->Flags & 0x20000) != 0 || *(_DWORD *)(v229 + 4) < 0 )
                      {
                        NtfsRemoveLink(
                          (__int64)v3,
                          *(__int64 *)v225,
                          v232,
                          (const void **)v12 + 9,
                          (__int64)ShortName,
                          0LL);
                      }
                      else
                      {
                        NtfsRemoveLink(
                          (__int64)v3,
                          *(__int64 *)v225,
                          v232,
                          (const void **)v12 + 9,
                          (__int64)ShortName,
                          (__int64)&ShortName[14]);
                        NtfsGetTunneledData(
                          (__int64)v3,
                          *(__int64 *)v225,
                          *(_BYTE *)(v12[24] + 65LL),
                          (__int64)&ShortName[14]);
                        v62 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                           && (*(_DWORD *)(*(_QWORD *)(v232 + 184) + 16LL) & 0x400) != 0;
                        FsRtlAddToTunnelCacheEx(
                          (TUNNEL *)(v229 + 4720),
                          *(_QWORD *)(*(_QWORD *)(v232 + 184) + 8LL),
                          (UNICODE_STRING *)ShortName,
                          (UNICODE_STRING *)&ShortName[2],
                          v62 | *(_BYTE *)(v12[24] + 65LL) & 2,
                          0x50u,
                          &ShortName[14]);
                      }
                      NtfsCheckpointCurrentTransaction((__int64)v3);
                      LOBYTE(v218) = v218 | 0x20;
                      --*(_WORD *)(*(_QWORD *)v225 + 190LL);
                      NtfsRemovePrefix((__int64)v3, (__int64)v12);
                      if ( (*((_DWORD *)v12 + 1) & 0x20) != 0 )
                      {
                        NtfsRemoveHashEntry(
                          (__int64)v3,
                          *(_QWORD *)(v12[6] + 96LL) + 4968LL,
                          *((_DWORD *)v12 + 46),
                          (__int64)v12);
                        *((_DWORD *)v12 + 46) = 0;
                        ClearFlagInterlocked((unsigned int *)v12 + 1, 32);
                      }
                      SetFlagInterlocked((unsigned int *)v12 + 1, 2u);
                      *((_DWORD *)v12 + 45) = 0;
                      *((_DWORD *)v12 + 39) = 0;
                      v93 = (__int64)v240;
                      if ( v240 )
                      {
                        NtfsRemovePrefix((__int64)v3, (__int64)v240);
                        if ( (*(_DWORD *)(v93 + 4) & 0x20) != 0 )
                        {
                          NtfsRemoveHashEntry(
                            (__int64)v3,
                            *(_QWORD *)(*(_QWORD *)(v93 + 48) + 96LL) + 4968LL,
                            *(_DWORD *)(v93 + 184),
                            v93);
                          *(_DWORD *)(v93 + 184) = 0;
                          ClearFlagInterlocked((unsigned int *)(v93 + 4), 32);
                        }
                        SetFlagInterlocked((unsigned int *)(v93 + 4), 2u);
                        v94 = (__int64)v240;
                        *((_DWORD *)v240 + 45) = 0;
                        *(_DWORD *)(v94 + 156) = 0;
                      }
                    }
                    NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                    if ( (v218 & 0x2000) == 0 && (v227 & 0x80000000) == 0 && (v218 & 0x10000000) == 0 )
                    {
                      NtfsReportDirNotify(
                        (__int64)v3,
                        *((_QWORD *)FsContext + 9),
                        v229,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        1,
                        2,
                        Fcb,
                        0LL);
                    }
                    v246 = 0LL;
                    if ( (v227 & 0x80000000) == 0 )
                    {
                      NtfsUpdateFileTimestampsForChange(*(__int64 *)v225, (__int64)FsContext, 0);
                    }
                    FileObject->Flags &= ~0x4000u;
                    NtfsUpdateScbFromFileObject((__int64)FileObject, v224, 1);
                    FileObject->Flags |= 0x4000u;
                    goto LABEL_71;
                  }
                  if ( (v218 & 0x4000) == 0 )
                  {
                    goto LABEL_71;
                  }
                  BYTE1(v218) &= ~0x40u;
                  v128 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                  {
                    goto LABEL_71;
                  }
                  if ( (*((_DWORD *)v12 + 1) & 0x40) != 0 )
                  {
                    goto LABEL_71;
                  }
                  if ( v3[24].Blink )
                  {
                    goto LABEL_71;
                  }
                  v179 = *(_QWORD *)(v229 + 200);
                  if ( v12[3] == v179 || !v179 )
                  {
                    goto LABEL_71;
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v12 + 1) & 1) == 0
                    && ((*(_BYTE *)(v12[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v12[6] + 4LL) & 0x20) == 0) )
                  {
                    goto LABEL_71;
                  }
                  v128 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v22 & 0x40) != 0 )
                  {
                    goto LABEL_71;
                  }
                  if ( v3[24].Blink )
                  {
                    goto LABEL_71;
                  }
                  v129 = *(_QWORD *)(v229 + 200);
                  if ( v12[3] == v129 || !v129 )
                  {
                    goto LABEL_71;
                  }
                }
                NtfsRenameToPrivateDir(
                  (__int64)v3,
                  (__int64)Irp,
                  *(__int64 *)v225,
                  v224,
                  (__int64)v128,
                  (__int64)v12,
                  v232,
                  v226);
                HIBYTE(v218) |= 0x80u;
                goto LABEL_71;
              }
              if ( v238 == 3 )
              {
LABEL_94:
                NtfsSnapshotScb(v3, v224);
                v26 = v224;
                v27 = *(_DWORD *)(v224 + 256);
                if ( v27 == 128 && *(_WORD *)v224 == 1797
                  || v27 == 160
                  && *(_WORD *)(v224 + 264) == 8
                  && **(_QWORD **)(v224 + 272) == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v224 - 1795) <= 1u )
                {
                  FsRtlCheckOplock((POPLOCK)(v224 + 88), Irp, 0LL, 0LL, 0LL);
                  v26 = v224;
                }
                NtfsUpdateScbFromFileObject((__int64)FileObject, v26, 1);
                FileObject->Flags |= 0x4000u;
                if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                {
                  if ( v238 == 6 )
                  {
                    FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v229 + 1464), (PLIST_ENTRY)(v229 + 1448), FsContext);
                    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
                    _InterlockedDecrement((volatile signed __int32 *)(v229 + 2440));
                  }
                  else
                  {
                    FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v224 + 768), (PLIST_ENTRY)(v224 + 752), FsContext);
                    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
                    _InterlockedDecrement((volatile signed __int32 *)(v229 + 2436));
                  }
                  v3 = *(_LIST_ENTRY **)v228;
                  v12 = v231;
                }
                if ( (v218 & 0x80000) == 0 || (v218 & 0x100000) != 0 )
                {
                  goto LABEL_111;
                }
                v23 = v224;
                if ( *(_WORD *)v224 != 1795 )
                {
                  goto LABEL_112;
                }
                if ( !NtfsIsFileStillValid(*(__int64 *)v225) )
                {
                  goto LABEL_111;
                }
                if ( (v218 & 0x100) == 0 )
                {
                  if ( v12 )
                  {
                    v28 = *((_DWORD *)v12 + 1);
                    if ( ((v28 & 1) != 0
                       || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v12[6] + 4LL) & 0x20) != 0)
                      && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                      && (v28 & 0x40) == 0
                      && !v3[24].Blink )
                    {
                      v131 = *(_QWORD *)(v229 + 200);
                      if ( v12[3] != v131 )
                      {
                        if ( v131 )
                        {
                          NtfsRenameToPrivateDir(
                            (__int64)v3,
                            (__int64)Irp,
                            *(__int64 *)v225,
                            v224,
                            (__int64)FsContext,
                            (__int64)v12,
                            v232,
                            v226);
                          HIBYTE(v218) |= 0x80u;
                          goto LABEL_111;
                        }
                      }
                    }
                  }
                  v16 = *(_QWORD *)v225;
                  if ( *(_DWORD *)(*(_QWORD *)v225 + 24LL) != 1
                    || (v218 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 96LL) + 8428LL) > (unsigned int)NtfsMaxDelayCloseCount )
                  {
                    goto LABEL_111;
                  }
                  v23 = v224;
LABEL_302:
                  if ( (*(_DWORD *)(v23 + 200) & 0x1000000) == 0 )
                  {
                    SetFlagInterlocked((unsigned int *)(v23 + 200), 0x200000u);
                    goto LABEL_111;
                  }
LABEL_112:
                  if ( v238 == 4 )
                  {
                    goto LABEL_161;
                  }
                  v29 = *(_QWORD *)(*(_QWORD *)v225 + 192LL);
                  v271 = v29;
                  v30 = *(_QWORD *)v225;
                  if ( *(_QWORD *)(*(_QWORD *)v225 + 152LL) != v29 )
                  {
                    v31 = *(_DWORD *)(*(_QWORD *)v225 + 4LL);
                    if ( (v31 & 0x10) != 0 )
                    {
                      *(_QWORD *)(*(_QWORD *)v225 + 152LL) = v29;
                      goto LABEL_270;
                    }
                    if ( (v31 & 1) == 0 )
                    {
                      if ( !NtfsCheckLastAccess(*(__int64 *)v228, *(__int64 *)v225) )
                      {
LABEL_117:
                        v30 = *(_QWORD *)v225;
                        goto LABEL_118;
                      }
                      *(_DWORD *)(*(_QWORD *)v225 + 4LL) |= 0x10u;
LABEL_270:
                      *(_DWORD *)(*(_QWORD *)v225 + 184LL) |= 0x20u;
                      goto LABEL_117;
                    }
                  }
LABEL_118:
                  if ( (v218 & 0x80000) == 0 || (v218 & 0x100000) != 0 )
                  {
                    goto LABEL_134;
                  }
                  if ( !NtfsIsFileStillValid(v30) )
                  {
LABEL_133:
                    v30 = *(_QWORD *)v225;
                    goto LABEL_134;
                  }
                  v30 = *(_QWORD *)v225;
                  if ( (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x10) == 0 || v227 || (v218 & 0x20000000) != 0 )
                  {
                    v32 = 512;
                  }
                  else
                  {
                    NtfsUpdateStandardInformation(*(_LIST_ENTRY **)v228, *(__int64 *)v225, 0LL);
                    v30 = *(_QWORD *)v225;
                    v32 = 512;
                  }
                  v33 = (__int64)v246;
                  if ( (*(_DWORD *)(v30 + 184) & 0xD00000FC) == 0
                    && (!v246
                     || (*((_DWORD *)v246 + 45) & 0xD00000FC) == 0
                     || (*((_DWORD *)v246 + 1) & 0x40) != 0 && v218 < 0)
                    || v227
                    || (v52 = *(_DWORD *)(v30 + 4), (v52 & 0x100) != 0) )
                  {
LABEL_126:
                    if ( (v218 & 0x2000) == 0 && !v227 )
                    {
                      v248 = 0;
                      if ( ((v218 & 0x40000) != 0 && (v218 & 0x4000) == 0 || (*(_DWORD *)(v30 + 184) & 0x100) != 0)
                        && (!v33 ? (v46 = 0) : (v46 = *(_DWORD *)(v33 + 180)),
                            (v47 = *(_DWORD *)(v30 + 184), ((v46 | v47) & 0x40000000) == 0)
                          ? (!v33 ? (LOWORD(v58) = 0) : (v58 = *(_DWORD *)(v33 + 180)),
                             v49 = ((unsigned __int16)v58 | (unsigned __int16)v47) & 0x1FC)
                          : (!v33 ? (LOWORD(v48) = 0) : (v48 = *(_DWORD *)(v33 + 180)),
                             v49 = ((unsigned __int16)v48 | (unsigned __int16)v47) & 0x1F4 | 8),
                            (v248 = v49) != 0) )
                      {
                        v34 = Fcb;
                        NtfsReportDirNotify(
                          *(__int64 *)v228,
                          *((_QWORD *)FsContext + 9),
                          v229,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          v49,
                          3,
                          Fcb,
                          0LL);
                        v30 = *(_QWORD *)v225;
                      }
                      else
                      {
                        v34 = Fcb;
                      }
                      *(_DWORD *)(v30 + 184) &= ~0x100u;
                      v35 = v224;
                      if ( *(_WORD *)(v224 + 264) && *(_DWORD *)(v224 + 256) == 128 )
                      {
                        v99 = *(_DWORD *)(v224 + 512);
                        if ( (v99 & 0x1C00) != 0 )
                        {
                          v248 = 0;
                          if ( (v99 & 0x400) != 0 )
                          {
                            v248 = 512;
                            v100 = 7;
                          }
                          else
                          {
                            v32 = 0;
                            if ( (v99 & 0x800) != 0 )
                            {
                              v32 = 1024;
                            }
                            v248 = v32;
                            if ( (v99 & 0x1000) != 0 )
                            {
                              v32 |= 0x800u;
                              v248 = v32;
                            }
                            v100 = 8;
                          }
                          NtfsReportDirNotify(
                            *(__int64 *)v228,
                            *((_QWORD *)FsContext + 9),
                            v229,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            v224 + 264,
                            v32,
                            v100,
                            v34,
                            0LL);
                          v35 = v224;
                        }
                        *(_DWORD *)(v224 + 512) = *(_DWORD *)(v35 + 512) & 0xFFFFFDFF;
                      }
                      goto LABEL_133;
                    }
LABEL_134:
                    *(_DWORD *)(v30 + 4) &= ~0x10u;
                    if ( !v226[0] || (v218 & 0x4000) != 0 )
                    {
                      v3 = *(_LIST_ENTRY **)v228;
                    }
                    else
                    {
                      v3 = *(_LIST_ENTRY **)v228;
                      NtfsReleaseFcbEx(*(__int64 *)v228, *(_QWORD *)(v232 + 184), 0);
                      v226[0] = 0;
                    }
                    if ( FileObject->PrivateCacheMap || TruncateSize )
                    {
                      CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
                    }
                    if ( (v218 & 0x10) != 0 )
                    {
                      NtfsCleanupAttributeContext((__int64)v3, v263);
                      LOBYTE(v218) = v218 & 0xEF;
                    }
                    v36 = *(_QWORD *)v225;
                    v37 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                    if ( v37 )
                    {
                      v16 = *(_QWORD *)(v37 + 24);
                    }
                    else
                    {
                      v16 = 0LL;
                    }
                    v38 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                    if ( !v37 )
                    {
                      v38 = 0LL;
                    }
                    if ( (_LIST_ENTRY *)v16 == v3[24].Blink
                      && (*(_DWORD *)(*(_QWORD *)v225 + 20LL) == 1 && (!v37 || !*(_QWORD *)(v38 + 24))
                       || (v218 & 0x2000000) != 0 && *(_WORD *)(v37 + 144) == 1) )
                    {
                      v39 = *(_QWORD *)(*(_QWORD *)v225 + 296LL);
                      if ( v39 )
                      {
                        if ( *(_DWORD *)(v39 + 248) || v3[14].Blink == *(_LIST_ENTRY **)v225 && LODWORD(v3[15].Blink) )
                        {
                          v63 = 0LL;
                          while ( 1 )
                          {
                            v64 = NtfsGetNextChildScb(v36, v63, 1);
                            v63 = (__int64)v64;
                            if ( !v64 )
                            {
                              NtfsPostUsnChangeWithOverrideOption(
                                (__int64)v3,
                                *(__int64 *)v225,
                                0x80000000,
                                0,
                                0LL,
                                0LL,
                                0LL);
                              v36 = *(_QWORD *)v225;
                              goto LABEL_148;
                            }
                            if ( (*((_BYTE *)v64 + 4) & 0x20) != 0 && (v64[25] & 0x40000) != 0 )
                            {
                              break;
                            }
                            v36 = *(_QWORD *)v225;
                          }
                          v36 = *(_QWORD *)v225;
                        }
                      }
                    }
LABEL_148:
                    if ( v3[14].Blink && !v227 )
                    {
                      NtfsWriteUsnJournalChanges((__int64)v3);
                      NtfsCheckpointCurrentTransaction((__int64)v3);
                      v36 = *(_QWORD *)v225;
                    }
                    if ( v227 == -1073741608 || v227 == -1073741432 )
                    {
                      v196 = v227;
                      if ( NtfsStatusDebugFlags && v227 - 298 > 1 && v227 != -1073741608 && v227 + 2147483643 > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, v227, 0x71375u);
                        v196 = v227;
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v228, v196, 0LL, 0LL, 463733LL);
                    }
                    if ( v227 && (v218 & 8) == 0 )
                    {
                      *(_DWORD *)(v224 + 512) |= 0x20000000u;
                      if ( ((__int64)v3[1].Flink & 0x100000) == 0
                        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                      {
                        McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4990, v227);
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0LL, 0LL, 463748LL);
                    }
                    v23 = v224;
                    if ( (*(_DWORD *)(v224 + 200) & 4) != 0 && *(_DWORD *)(v224 + 208) == 1 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v224 + 200), 4);
                      v36 = *(_QWORD *)v225;
                      v23 = v224;
                    }
                    if ( (v218 & 0x10000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v23 + 200), 1);
                      v36 = *(_QWORD *)v225;
                      v23 = v224;
                    }
                    if ( (v218 & 0x2000000) != 0 )
                    {
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v36 + 328) + 136LL), 1u);
                      v126 = *(_QWORD *)v225;
                      v127 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                      v247 = v127;
                      if ( *(_WORD *)(v127 + 144) == 1 && (*(_DWORD *)(v127 + 4) & 0x10000) == 0 )
                      {
                        if ( *(_WORD *)(*(_QWORD *)v225 + 188LL) > 1u )
                        {
                          ExReleaseResourceLite(*(PERESOURCE *)(v127 + 136));
                          v247 = 0LL;
                          TxfLogFcbInfoRecord((__int64)v3, (LONGLONG)v3[24].Blink, *(__int64 *)v225, 0, 1, 0LL);
                          ExAcquireResourceExclusiveLite(
                            *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL),
                            1u);
                          v126 = *(_QWORD *)v225;
                          v247 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                        }
                        *(_DWORD *)(*(_QWORD *)(v126 + 328) + 4LL) |= 0x10000u;
                        v126 = *(_QWORD *)v225;
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v126 + 328) + 136LL));
                      v247 = 0LL;
                      v36 = *(_QWORD *)v225;
                      v23 = v224;
                    }
                    if ( *(_DWORD *)(v36 + 20) == 1 )
                    {
                      v40 = *(_DWORD *)(v36 + 8);
                      v16 = v40 == 5 || (unsigned __int64)(*(_DWORD *)(*(_QWORD *)(v36 + 320) + 88LL) == v40);
                      if ( (_DWORD)v16 )
                      {
                        v89 = *(_QWORD *)(v36 + 320);
                        if ( v89 != *(_QWORD *)(*(_QWORD *)(v89 + 16) + 6248LL) )
                        {
                          if ( TxfMarkRmForShutdown(v89) )
                          {
                            _InterlockedOr(
                              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v225 + 320LL) + 136LL),
                              4u);
                            TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)v225 + 320LL));
                            v23 = v224;
                            v12 = v231;
                            v3 = *(_LIST_ENTRY **)v228;
                            goto LABEL_161;
                          }
                          v23 = v224;
                        }
                      }
                    }
                    v12 = v231;
LABEL_161:
                    if ( v227 == -1073741608 || v227 == -1073741432 )
                    {
                      v199 = v227;
                      if ( NtfsStatusDebugFlags && v227 - 298 > 1 && v227 != -1073741608 && v227 + 2147483643 > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, v227, 0x7141Du);
                        v199 = v227;
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v228, v199, 0LL, 0LL, 463901LL);
                    }
                    if ( v227 && (v218 & 8) == 0 )
                    {
                      *(_DWORD *)(v23 + 512) |= 0x20000000u;
                      if ( (!v3 || ((__int64)v3[1].Flink & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                      {
                        McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5157, v227);
                      }
                      NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0LL, 0LL, 463915LL);
                    }
                    if ( *((_QWORD *)FsContext + 16) && qword_140099A50 )
                    {
                      qword_140099A50((char *)FsContext + 128, 0LL);
                      v23 = v224;
                    }
                    if ( *(_DWORD *)(v23 + 208) == 1 && *(_QWORD *)(v23 + 536) && qword_140099A50 )
                    {
                      LOBYTE(v16) = 1;
                      qword_140099A50(v23 + 536, v16);
                      v23 = v224;
                    }
                    if ( !v3[24].Blink
                      && *(_DWORD *)(v23 + 208) == 1
                      && *(_QWORD *)(v23 + 504)
                      && (*(_BYTE *)(v23 + 4) & 0x20) != 0
                      && (dword_140099978 & 0x10000000) != 0 )
                    {
                      v273 = 0LL;
                      NtfsCoherencyFlushAndPurgeCache((__int64)v3, v23, 0LL, 0, &v273, 0);
                    }
                    if ( ((__int64)v3->Blink & 1) != 0 )
                    {
                      NtfsPersistStorageReserveChanges((__int64)v3);
                    }
                    HIDWORD(v3->Blink) |= 0x8000000u;
                    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
                    if ( (v218 & 0x4000) != 0 || (v218 & 0x10000000) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)v225 + 4LL) &= ~0x4000u;
                      v12 = v231;
                      v3 = *(_LIST_ENTRY **)v228;
                    }
                    if ( ((v218 & 0x4000) == 0 || (v218 & 0x10000000) == 0) && (v218 & 0x4000) != 0 )
                    {
                      FsRtlCheckOplockEx((POPLOCK)(v232 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    }
                    if ( (v218 & 0x100) == 0 )
                    {
                      goto LABEL_178;
                    }
                    v90 = Irp;
                    FsRtlCheckOplockEx((POPLOCK)(v232 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    if ( (*(_DWORD *)(v229 + 8204) & 4) == 0 || (unsigned int)(v238 - 2) > 1 )
                    {
                      goto LABEL_178;
                    }
                    v275 = 0uLL;
                    memset(&ShortName[24], 0, 24);
                    *(_QWORD *)&v275 = *(_QWORD *)(*(_QWORD *)(v224 + 184) + 8LL);
                    if ( v90 )
                    {
                      if ( IoGetActivityIdIrp(v90, (LPGUID)&ShortName[25]) < 0 )
                      {
                        goto LABEL_520;
                      }
                    }
                    else
                    {
                      ActivityIdThread = IoGetActivityIdThread();
                      if ( !ActivityIdThread )
                      {
LABEL_520:
                        v114 = 0LL;
                        ShortName[24] = 0LL;
LABEL_521:
                        FsRtlHeatLogIo(v229 + 8200, (__int64)Irp, (__int64)&v275, 0LL, (__int64)v114);
LABEL_178:
                        if ( (v218 & 0x100) != 0 || (v218 & 0x4000) != 0 || (v218 & 0x10000000) != 0 )
                        {
                          if ( (v218 & 0x10000000) != 0 )
                          {
                            v12 = Lcb;
                          }
                          if ( (v218 & 0x100) != 0 || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 )
                          {
                            *(_DWORD *)(*(_QWORD *)v225 + 4LL) &= ~0x20u;
                            v3 = *(_LIST_ENTRY **)v228;
                          }
                        }
                        if ( (v218 & 0x100) != 0
                          || (v218 & 0x4000) != 0
                          || (v218 & 0x400) != 0
                          || v218 < 0
                          || (v218 & 0x10000000) != 0 )
                        {
                          v88 = Irp;
                          Irp->IoStatus.Information = 0LL;
                          if ( (v218 & 0x10000000) != 0 )
                          {
                            ExAcquireResourceSharedLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL),
                              1u);
                            v197 = *(_QWORD *)v225;
                            v198 = 8LL;
                            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 4LL) & 0x200000) != 0 )
                            {
                              v198 = 4LL;
                            }
                            v272->IoStatus.Information = v198;
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v197 + 328) + 136LL));
                          }
                          else if ( (v218 & 0x100) != 0 )
                          {
                            v88->IoStatus.Information = 4LL;
                          }
                          else if ( (v218 & 0x4000) != 0 )
                          {
                            Irp->IoStatus.Information = 8LL;
                          }
                          else if ( v218 < 0 )
                          {
                            Irp->IoStatus.Information = 36LL;
                          }
                          if ( (v218 & 0x400) != 0 )
                          {
                            Irp->IoStatus.Information |= 0x10uLL;
                          }
                        }
                        v41 = FsContext;
                        if ( *((_QWORD *)FsContext + 10) && ((v218 & 0x1000000) != 0 || (v218 & 0x4000000) != 0) )
                        {
                          --*((_DWORD *)v254 + 8);
                          v41 = FsContext;
                        }
                        if ( (v218 & 0x40000) != 0 && (v218 & 0x4000) == 0 && (HIDWORD(v3[26].Blink) & 0x80008) == 0 )
                        {
                          NtfsUpdateLcbDuplicateInfo(*(__int64 *)v225, (__int64)v246);
                          *(_DWORD *)(*(_QWORD *)v225 + 184LL) = 0;
                          v41 = FsContext;
                          v3 = *(_LIST_ENTRY **)v228;
                        }
                        if ( (*((_DWORD *)v41 + 1) & 8) != 0 )
                        {
                          v42 = 1;
                        }
                        else
                        {
                          v42 = 0;
                          if ( v41[88] == 4 )
                          {
                            v42 = 2;
                          }
                        }
                        NtfsRemoveShareAccess(FileObject, v42, v224, (__int64)v254);
                        v43 = *((int *)FsContext + 1) < 0 && (*((_DWORD *)FsContext + 2) & 2) == 0;
                        NtfsDecrementCleanupCounts((__int64)v3, v224, (__int64)v254, FileObject->Flags & 8, v43);
                        if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v229 + 272));
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x80000);
                          v3 = *(_LIST_ENTRY **)v228;
                        }
                        v240 = 0LL;
                        v231 = 0LL;
                        v44 = *((_QWORD *)FsContext + 10);
                        if ( v44 )
                        {
                          if ( *(_DWORD *)(v44 + 36) )
                          {
                            ExAcquireResourceExclusiveLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL),
                              1u);
                            v247 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                            --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                            v122 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                            if ( !*(_DWORD *)(v122 + 12) && (*(_DWORD *)(v122 + 8) & 1) != 0 )
                            {
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL));
                              v247 = 0LL;
                              if ( !CcPurgeCacheSection(
                                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                       + 8LL)
                                                                           + 24LL)
                                                               + 16LL),
                                      0LL,
                                      0,
                                      0) )
                              {
                                MmForceSectionClosed(
                                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                       + 24LL)
                                                           + 16LL),
                                  1u);
                              }
                            }
                            else
                            {
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL));
                              v247 = 0LL;
                            }
                          }
                          if ( (v218 & 0x2000000) != 0 || (v218 & 0x8000000) != 0 )
                          {
                            ExAcquireResourceExclusiveLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL),
                              1u);
                            --*(_WORD *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 144LL);
                            --*(_DWORD *)(*(_QWORD *)(v224 + 528) + 36LL);
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v225 + 328LL) + 136LL));
                          }
                          v75 = *((_QWORD *)FsContext + 10);
                          v76 = *(_DWORD *)(v75 + 4);
                          if ( (v76 & 2) == 0 )
                          {
                            *(_DWORD *)(v75 + 4) = v76 | 8;
                            Blink = v3[24].Blink;
                            if ( Blink )
                            {
                              _InterlockedDecrement((volatile signed __int32 *)&Blink[28]);
                              v3 = *(_LIST_ENTRY **)v228;
                            }
                          }
                        }
                        if ( (v218 & 0x200) != 0 )
                        {
                          v91 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v224 + 288) + 16LL);
                          if ( v91->DataSectionObject )
                          {
                            if ( !MmForceSectionClosed(v91, 1u) )
                            {
                              BYTE1(v218) &= ~2u;
                            }
                          }
                        }
                        if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x8000000);
                          *(_DWORD *)(v224 + 512) &= ~2u;
                          v3 = *(_LIST_ENTRY **)v228;
                        }
                        if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 4096);
                          *(_DWORD *)(*(_QWORD *)v225 + 16LL) &= ~2u;
                        }
                        if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                        {
                          ClearFlagInterlocked((unsigned int *)FsContext + 2, 1024);
                          --*(_DWORD *)(v224 + 220);
                        }
                        if ( v238 != 4
                          && *(_QWORD *)(*(_QWORD *)v225 + 120LL)
                          && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 1) != 0 )
                        {
                          NtfsDereferenceQuotaControlBlock(v229, (PVOID *)(*(_QWORD *)v225 + 120LL), 0);
                        }
                        v45 = v227;
                        if ( v227 )
                        {
                          if ( ((__int64)v3[1].Flink & 0x100000) == 0
                            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
                          {
                            McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5766, v227);
                          }
                          HIDWORD(v3[1].Flink) = 0;
                          NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0LL, 0LL, 464531LL);
                        }
LABEL_969:
                        if ( v45 != 871 )
                        {
                          if ( (v218 & 0x200) != 0 && (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x40) != 0 )
                          {
                            v204 = 0;
                            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v229 + 656), 0);
                            v205 = *(_QWORD *)v225;
                            if ( (*(_DWORD *)(*(_QWORD *)v225 + 4LL) & 0x40) != 0 )
                            {
                              v206 = *(_QWORD *)(*(_QWORD *)v225 + 96LL);
                              RtlAvlRemoveNode(v206 + 1344, *(_QWORD *)(*(_QWORD *)v225 + 104LL) + 256LL);
                              --*(_DWORD *)(v206 + 1352);
                              *(_DWORD *)(v205 + 4) &= ~0x40u;
                              v204 = 1;
                            }
                            ExReleasePushLockEx(v229 + 656, 0LL);
                            if ( v204 )
                            {
                              NtfsDereferenceMftView(
                                *(_QWORD *)(*(_QWORD *)v225 + 96LL),
                                (_DWORD *)(*(_QWORD *)v225 + 8LL),
                                1);
                            }
                          }
                          v200 = *((_QWORD *)FsContext + 10);
                          if ( v200 )
                          {
                            *(_DWORD *)(v200 + 4) &= ~0x40u;
                          }
                          if ( v247 )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(v247 + 136));
                          }
                          if ( (v218 & 0x1000) != 0 )
                          {
                            ExReleasePushLockEx(v229 + 656, 0LL);
                            BYTE1(v218) &= ~0x10u;
                          }
                          if ( (v218 & 2) != 0 )
                          {
                            NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(v229 + 160) + 184LL), 0);
                          }
                          NtfsReleaseVcb((__int64)v3, v229);
                          if ( (v218 & 1) != 0 )
                          {
                            NtfsReleaseCheckpointSynchronization((__int64)v3, v229, 18);
                            LOBYTE(v218) = v218 & 0xFE;
                          }
                          if ( (v218 & 0x10) != 0 )
                          {
                            NtfsCleanupAttributeContext((__int64)v3, v263);
                          }
                          if ( (v218 & 0x20000) != 0 )
                          {
                            NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v224 + 184), 0);
                            FsRtlNotifyVolumeEvent(FileObject, 5u);
                          }
                          v45 = v227;
                        }
                        if ( (_QWORD *)ShortName[3] != &ShortName[7] )
                        {
                          ExFreePoolWithTag((PVOID)ShortName[3], 0);
                          v45 = v227;
                        }
                        if ( (v218 & 0x80u) != 0 )
                        {
                          _InterlockedDecrement(v249 + 53);
                          v45 = v227;
                          v3 = *(_LIST_ENTRY **)v228;
                        }
                        if ( (v218 & 0x800) != 0 && v45 >= 0 )
                        {
                          if ( v45 == 871 )
                          {
                            return (unsigned int)v45;
                          }
                          if ( v238 != 4
                            && (v218 & 0x80000) != 0
                            && (v218 & 0x100000) == 0
                            && ((v218 & 0x100) != 0
                             || (v218 & 0x400) != 0
                             || (v218 & 0x4000) != 0
                             || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                          {
                            v207 = v227;
                            if ( !NtfsStatusDebugFlags
                              || v227 == 294
                              || !v227
                              || v227 - 298 <= 1
                              || v227 >= 0xFFFFFFED
                              || v227 == -1073741608
                              || v227 == -1073741802
                              || v227 == -1073741807
                              || v227 + 2147483643 <= 1
                              || v227 == 259 )
                            {
                              v3 = *(_LIST_ENTRY **)v228;
                            }
                            else
                            {
                              v3 = *(_LIST_ENTRY **)v228;
                              NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, v227, 0x717F6u);
                              v207 = v227;
                            }
                            NtfsExtendedCompleteRequestInternal((__int64)v3, 0LL, v207, 1, 1);
                            LOBYTE(v208) = 9;
                            v209 = NtfsIoCallSelf(0LL, FileObject, v208, (*(_DWORD *)(v229 + 24) & 0x100) != 0 ? 3 : 0);
                            if ( v209 != STATUS_FILE_DELETED )
                            {
                              v4 = v209;
                            }
                            if ( v4 < 0 )
                            {
                              if ( (unsigned int)(v4 + 1073741662) > 1
                                && (unsigned int)(v4 + 1073741806) > 2
                                && v4 != STATUS_VERIFY_REQUIRED
                                && v4 != STATUS_IO_TIMEOUT )
                              {
                                if ( NtfsStatusDebugFlags )
                                {
                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x7181Bu);
                                }
                                v4 = STATUS_LOST_WRITEBEHIND_DATA_LOCAL_DISK_ERROR;
                                v3 = *(_LIST_ENTRY **)v228;
                              }
                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v225 + 104LL) + 8LL));
                              IoRaiseInformationalHardError(
                                v4,
                                (PUNICODE_STRING)FsContext + 1,
                                Irp->Tail.Overlay.Thread);
                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v225 + 104LL) + 8LL));
                            }
                            v45 = v227;
                          }
                        }
                        if ( v45 != 871 )
                        {
                          NtfsCompleteCleanupRequest((__int64)v3, Irp, v45);
                          return v227;
                        }
                        return (unsigned int)v45;
                      }
                      *(GUID *)&ShortName[25] = *ActivityIdThread;
                    }
                    ShortName[24] = &ShortName[25];
                    v114 = &ShortName[25];
                    goto LABEL_521;
                  }
                  v53 = 0;
                  v233 = 0;
                  if ( (v52 & 0x20000) == 0 )
                  {
                    v54 = (__int16 *)v232;
                    if ( !v232
                      || (v55 = *(_QWORD *)(v232 + 184), (*(_DWORD *)(v55 + 4) & 0x20000) == 0)
                      && *(int *)(v55 + 176) >= 0 )
                    {
                      if ( (v218 & 0x4000) != 0 )
                      {
                        goto LABEL_260;
                      }
                      updated = 0;
                      v234 = 0;
                      if ( (v218 & 0x40000000) == 0 )
                      {
                        updated = NtfsPrepareForUpdateDuplicate(*(__int64 *)v228, v30, (__int64 *)&v246, &v232, 1, 1);
                        v234 = updated;
                        v33 = (__int64)v246;
                        if ( v246 && (*((_DWORD *)v246 + 1) & 0x40) != 0 )
                        {
                          if ( v218 < 0 )
                          {
                            updated = 0;
                          }
                          v234 = updated;
                        }
                        v30 = *(_QWORD *)v225;
                        v54 = (__int16 *)v232;
                      }
                      if ( updated && (v218 & 0x40000000) == 0 )
                      {
                        v53 = NtfsUpdateDuplicateInfo(*(__int64 *)v228, v30, v33, v54);
                        v233 = v53;
                        v30 = *(_QWORD *)v225;
                        v33 = (__int64)v246;
LABEL_260:
                        if ( !v53 )
                        {
                          BYTE2(v218) |= 4u;
                        }
                        goto LABEL_126;
                      }
                    }
                  }
                  v233 = 1;
                  goto LABEL_126;
                }
                if ( v12 )
                {
                  v240 = v12;
                  if ( (*((_DWORD *)v12 + 1) & 2) != 0 )
                  {
                    v240 = 0LL;
                    v12 = 0LL;
                    v231 = 0LL;
                    v104 = 0LL;
                    v232 = 0LL;
LABEL_486:
                    if ( !v104 )
                    {
                      v267 = 0LL;
                      memset(v263, 0, 0x58uLL);
                      v220 = v218 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              *(__int64 *)v225,
                              (_DWORD *)(*(_QWORD *)v225 + 8LL),
                              48LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v263) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          (__int64)v3,
                          2,
                          0xFC00070B5DLL,
                          0LL,
                          (_DWORD *)(*(_QWORD *)v225 + 8LL),
                          *(__int64 *)v225,
                          0);
                        NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B5DLL);
                        v105 = *(_LIST_ENTRY **)v228;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v228, 0xC0000102, 0x70B5Du);
                        }
                        NtfsRaiseStatusInternal(
                          (__int64)v105,
                          0xC0000102,
                          (__int64 *)(*(_QWORD *)v225 + 8LL),
                          *(__int64 *)v225,
                          461661LL);
                      }
                      v109 = v263[0] + *(unsigned __int16 *)(v263[0] + 20);
                      v110 = *(_DWORD *)(*(_QWORD *)v225 + 8LL);
                      if ( v110 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 320LL) + 88LL) == v110 )
                      {
                        v106 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 96LL) + 6248LL);
                      }
                      else
                      {
                        v106 = *(_QWORD *)(*(_QWORD *)v225 + 320LL);
                      }
                      LODWORD(PostIrpRoutined) = 66;
                      Fcb = NtfsCreateFcb(v3, v229, v106, *(_QWORD *)v109, PostIrpRoutined, 0LL);
                      v107 = (__int64)NtfsCreateScb((__int64)v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                      v232 = v107;
                      if ( (*(_DWORD *)(v107 + 200) & 0x200) != 0 )
                      {
                        NtfsSnapshotScb(v3, v107);
                        v107 = v232;
                      }
                      *((_QWORD *)&v267 + 1) = v109 + 66;
                      LOWORD(v267) = 2 * *(unsigned __int8 *)(v109 + 64);
                      WORD1(v267) = v267;
                      NtfsCreateLcb(
                        (__int64)v3,
                        v107,
                        *(__int64 *)v225,
                        (const void **)&v267,
                        *(_BYTE *)(v109 + 65),
                        0LL);
                      v226[0] = 1;
                      NtfsCleanupAttributeContext((__int64)v3, v263);
                      LOBYTE(v218) = v220 & 0xEF;
                      v104 = v232;
                    }
                    NtfsDeleteFile((__int64)v3, *(__int64 *)v225, v104, v226, 0LL, 0LL);
                    --*(_WORD *)(*(_QWORD *)v225 + 190LL);
                    LOBYTE(v218) = v218 | 0x20;
                    v108 = v229;
                    if ( *(int *)(v229 + 4) >= 0 )
                    {
                      FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v229 + 4720), *(_QWORD *)(*(_QWORD *)v225 + 8LL));
                      v108 = v229;
                    }
                    v240 = 0LL;
                    if ( !v227 )
                    {
                      v112 = BYTE1(v218);
                      if ( (v218 & 0x2000) == 0 )
                      {
                        NtfsReportDirNotify(
                          (__int64)v3,
                          *((_QWORD *)FsContext + 9),
                          v108,
                          (unsigned __int16 *)FsContext + 8,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          2,
                          2,
                          Fcb,
                          0LL);
                        v112 = BYTE1(v218);
                      }
                      BYTE1(v218) = v112 | 2;
                      ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
                    }
                    goto LABEL_111;
                  }
                }
                else
                {
                  v172 = NtfsGetNextParentLcb((__int64)v3, *(__int64 *)v225, 0LL);
                  v240 = v172;
                  if ( v172 )
                  {
                    v104 = v172[3];
                    v232 = v104;
                    if ( v104 )
                    {
                      Fcb = *(_QWORD *)(v104 + 184);
                    }
                    goto LABEL_486;
                  }
                }
                v104 = v232;
                goto LABEL_486;
              }
              if ( v238 != 4 )
              {
                if ( v238 != 6 )
                {
                  if ( (!v3 || ((__int64)v3[1].Flink & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
                  {
                    McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4550, v238);
                  }
                  KeBugCheckEx(0x24u, 0xAD000711CBuLL, v238, 0LL, 0LL);
                }
                goto LABEL_94;
              }
              FileObject->Flags |= 0x4000u;
              if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
              {
                v237 = 0;
                v236 = 0;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v229 + 6800), 1u);
                v237 = 1;
                ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
                v236 = 1;
                ClearFlagInterlocked((unsigned int *)FsContext + 1, 1024);
                *(_DWORD *)(v229 + 6904) &= ~2u;
                *(_QWORD *)(v229 + 6928) = 0LL;
                if ( !--dword_140099710 )
                {
                  NtfsSendGlobalCorruptionActionEvent();
                }
                ExReleaseResourceLite(&stru_140099680);
                ExReleaseResourceLite((PERESOURCE)(v229 + 6800));
              }
              v16 = v229;
              if ( *(_FILE_OBJECT **)(v229 + 1480) == FileObject )
              {
                v171 = *(_QWORD *)(v229 + 72);
                if ( v171 )
                {
                  NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v171 + 184), *(_QWORD *)(v229 + 72), 0);
                  *(_QWORD *)(v229 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
                  *(_QWORD *)(v229 + 5376) = 0LL;
                  *(_QWORD *)(v229 + 1480) = 0LL;
                  NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(v229 + 72) + 184LL), 0);
                  v16 = v229;
                }
              }
              if ( (*(_DWORD *)(v16 + 4) & 2) == 0
                || (_FILE_OBJECT *)(*(_QWORD *)(v16 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != FileObject )
              {
                goto LABEL_111;
              }
              Blink_high = HIDWORD(v3->Blink);
              if ( (Blink_high & 0x200) == 0 )
              {
                HIDWORD(v3->Blink) = Blink_high | 0x200;
                NtfsRaiseStatusInternal(*(__int64 *)v228, 0xC00000D8, 0LL, 0LL, 461358LL);
              }
              if ( *(_FILE_OBJECT **)(v16 + 1472) == (_FILE_OBJECT *)((char *)&FileObject->Type + 1) )
              {
                NtfsSendBeginDismountEvent((__int64)v3, v16, 0LL, 3);
                v189 = v229;
                if ( (*(_DWORD *)(v229 + 24) & 0x40000) != 0 )
                {
                  v190 = *(_QWORD *)(v229 + 64);
                  if ( !v190 || (*(_DWORD *)(v190 + 200) & 0x20000) != 0 )
                  {
                    NtfsPurgeLogFile(v229, v3);
                    v189 = v229;
                  }
                }
                NtfsPerformDismountOnVcb((__int64)v3, v189, 1, 0, 3, 0LL);
              }
              else
              {
                if ( (FileObject->Flags & 0x1000) == 0 )
                {
                  goto LABEL_849;
                }
                if ( (v218 & 0x80000) != 0 && (v218 & 0x100000) == 0 )
                {
                  if ( NtfsIsFileStillValid(*(__int64 *)v225) )
                  {
                    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v224 + 184), 0);
                    NtfsFlushVolume((_DWORD)v3);
                    NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v224 + 184), v224, 8);
                  }
                  v16 = v229;
                }
                if ( *(_DWORD *)(v16 + 256) == 1 )
                {
                  v16 = v229;
                  if ( *(_DWORD *)(v229 + 260) - *(_DWORD *)(v229 + 268) == 1 )
                  {
                    v3 = *(_LIST_ENTRY **)v228;
                    NtfsSendBeginDismountEvent(*(__int64 *)v228, v229, 0LL, 3);
                    NtfsPerformDismountOnVcb((__int64)v3, v229, 1, 0, 3, 0LL);
                    v16 = v229;
                    v12 = v231;
                  }
                  else
                  {
                    v12 = v231;
                    v3 = *(_LIST_ENTRY **)v228;
                  }
LABEL_849:
                  ClearFlagInterlocked((unsigned int *)(v16 + 4), 32770);
                  *(_QWORD *)(v229 + 1472) = 0LL;
                  v188 = BYTE2(v218) | 2;
                  BYTE2(v218) = v188;
                  if ( (v188 & 8) != 0 && (v188 & 0x10) == 0 && NtfsIsFileStillValid(*(__int64 *)v225) && !v227 )
                  {
                    if ( *(_DWORD *)(v229 + 2156) == -1073741202 )
                    {
                      *(_DWORD *)(v229 + 2156) = 0;
                      NtfsPostSpecial((__int64)v3, v229, NtfsDeleteUsnSpecial, (_QWORD *)(v229 + 2144), 13);
                    }
                    if ( !v227 )
                    {
                      v16 = v229;
                      if ( (*(_DWORD *)(v229 + 4504) & 0xE00) != 0 && (*(_DWORD *)(v229 + 4504) & 0x40) != 0 )
                      {
                        NtfsPostRepairQuotaIndex((__int64)v3, v229);
                      }
                    }
                  }
                  goto LABEL_111;
                }
                v12 = v231;
                v3 = *(_LIST_ENTRY **)v228;
              }
              v16 = v229;
              goto LABEL_849;
            }
            v15 = *((_DWORD *)FsContext + 1);
            if ( (v15 & 0x40000) == 0 )
            {
LABEL_39:
              if ( (v218 & 0x200000) != 0 )
              {
                if ( (v50 = *(_DWORD *)(v224 + 256), v50 == 128) && *(_WORD *)v224 == 1797
                  || v50 == 160
                  && *(_WORD *)(v224 + 264) == 8
                  && **(_QWORD **)(v224 + 272) == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v224 - 1795) <= 1u )
                {
                  v51 = FsRtlCheckOplockEx(
                          (POPLOCK)(v224 + 88),
                          Irp,
                          0x20u,
                          v3,
                          NtfsOplockComplete,
                          NtfsCleanupOplockPrePostIrp);
                  v227 = v51;
                  if ( v51 )
                  {
                    if ( v51 == 259 )
                    {
                      Irp = 0LL;
                      *(_QWORD *)v228 = 0LL;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70941u);
                      }
                      v45 = 871;
                      v227 = 871;
                      v3 = *(_LIST_ENTRY **)v228;
                      goto LABEL_969;
                    }
                    if ( NtfsStatusDebugFlags )
                    {
                      if ( ((v51 - 294) & 0xFFFFFFFA) == 0 && v51 != 295 )
                      {
                        v12 = v231;
                        v3 = *(_LIST_ENTRY **)v228;
                        goto LABEL_40;
                      }
                      if ( v51 < 0xFFFFFFED
                        && v51 != -1073741802
                        && v51 != -1073741807
                        && v51 + 2147483643 > 1
                        && v51 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v51, 0x7094Au);
                      }
                    }
                    v12 = v231;
                    v3 = *(_LIST_ENTRY **)v228;
                  }
                }
              }
LABEL_40:
              if ( *(_WORD *)(*(_QWORD *)v225 + 188LL) || *(_DWORD *)(*(_QWORD *)v225 + 20LL) != 1 )
              {
                if ( (*(_DWORD *)(v224 + 200) & 2) != 0 )
                {
                  v149 = *(_QWORD *)(*(_QWORD *)v225 + 328LL);
                  if ( v149 && (*(_DWORD *)(v149 + 4) & 1) != 0 )
                  {
                    if ( (v218 & 0x10000000) == 0
                      && (v218 & 0x2000000) != 0
                      && *(_DWORD *)(*(_QWORD *)(v224 + 528) + 36LL) == 1 )
                    {
                      BYTE1(v218) |= 4u;
                    }
                  }
                  else if ( *(_DWORD *)(v224 + 208) == 1 && (*(_DWORD *)(v224 + 512) & 0x200000) == 0 )
                  {
                    BYTE1(v218) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v218) |= 1u;
              }
              goto LABEL_42;
            }
            if ( (v15 & 2) != 0 )
            {
              v243 = 0;
              v244[0] = 0;
              if ( (*((_DWORD *)v12 + 1) & 1) != 0
                || (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v12[6] + 4LL) & 0x20) != 0 )
              {
                v125 = (unsigned int *)((char *)FsContext + 8);
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                {
                  SetFlagInterlocked(v125, 0x10000u);
                }
                else
                {
                  ClearFlagInterlocked(v125, 0x10000);
                }
              }
              else
              {
                v117 = *(_QWORD *)v225;
                if ( (*(_DWORD *)(*(_QWORD *)v225 + 176LL) & 0x10000000) == 0 )
                {
                  goto LABEL_541;
                }
                if ( NtfsIsLinkDeleteable((__int64)v3, *(__int64 *)v225, v244, &v243) )
                {
                  v117 = *(_QWORD *)v225;
LABEL_541:
                  v118 = 0LL;
                  v249 = 0LL;
                  while ( 1 )
                  {
                    v119 = (volatile signed __int32 *)NtfsGetNextChildScb(v117, v118, 0);
                    v120 = v119;
                    v249 = v119;
                    if ( !v119 )
                    {
                      break;
                    }
                    _InterlockedIncrement(v119 + 53);
                    v221 = v218 | 0x80;
                    v123 = (__int64)v249;
                    if ( *((_DWORD *)v249 + 64) == 128 && (v249[128] & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete)
                        || (v124 = *(_QWORD *)(v123 + 288), *(_QWORD *)(v124 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v124 + 16), MmFlushForDelete) )
                      {
                        _InterlockedDecrement(v120 + 53);
                        LOBYTE(v218) = v221 & 0x7F;
                        v12 = v231;
                        v3 = *(_LIST_ENTRY **)v228;
                        break;
                      }
                    }
                    _InterlockedDecrement(v120 + 53);
                    LOBYTE(v218) = v221 & 0x7F;
                    v117 = *(_QWORD *)v225;
                    v12 = v231;
                    v118 = (__int64)v249;
                    v3 = *(_LIST_ENTRY **)v228;
                  }
                  if ( !v249 )
                  {
                    if ( (*(_BYTE *)(v12[24] + 65LL) & 3) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)v225 + 4LL) |= 0x20u;
                      v12 = v231;
                      v3 = *(_LIST_ENTRY **)v228;
                    }
                    --*(_WORD *)(*(_QWORD *)v225 + 188LL);
                    SetFlagInterlocked((unsigned int *)v12 + 1, 1u);
                    v121 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    {
                      SetFlagInterlocked(v121, 0x10000u);
                    }
                    else
                    {
                      ClearFlagInterlocked(v121, 0x10000);
                    }
                    BYTE2(v218) |= 0x20u;
                    if ( (*(_DWORD *)(*(_QWORD *)v225 + 176LL) & 0x10000000) != 0 )
                    {
                      LODWORD(PostIrpRoutine) = 0;
                      FsRtlNotifyFilterChangeDirectoryLite(
                        v224 + 768,
                        v224 + 752,
                        0LL,
                        0LL,
                        (__int64)PostIrpRoutine,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                }
              }
            }
            else
            {
              v168 = v224;
              v249 = (volatile signed __int32 *)v224;
              _InterlockedIncrement((volatile signed __int32 *)(v224 + 212));
              v222 = v218 | 0x80;
              v169 = (__int64)v249;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete) )
              {
                v170 = *(_QWORD *)(v169 + 288);
                if ( !*(_QWORD *)(v170 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v170 + 16), MmFlushForDelete) )
                {
                  SetFlagInterlocked((unsigned int *)(v224 + 200), 2u);
                  BYTE2(v218) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v168 + 212));
              LOBYTE(v218) = v222 & 0x7F;
              v12 = v231;
              v3 = *(_LIST_ENTRY **)v228;
            }
            ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
            goto LABEL_39;
          }
          NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v224 + 184), 0);
          v184 = *(_QWORD *)v225;
          if ( NtfsAcquirePagingResourceExclusive((__int64)v3, *(__int64 *)v225, 1u) )
          {
            v185 = 0;
            v256 = 0;
            while ( v185 < 2 )
            {
              v186 = (char *)v3 + 8 * v185;
              v187 = *((_QWORD *)v186 + 5);
              if ( !v187 || v187 == v184 )
              {
                *((_QWORD *)v186 + 5) = v184;
                break;
              }
              v256 = ++v185;
            }
          }
        }
        NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v224 + 184), v224, 8);
        goto LABEL_22;
      }
    }
    else if ( (HIDWORD(v3->Blink) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb((__int64)v3, v229, 1);
      goto LABEL_8;
    }
    NtfsAcquireSharedVcb((__int64)v3, v229, 1);
    goto LABEL_8;
  }
  FileObject->Flags |= 0x4000u;
  NtfsCompleteCleanupRequest((__int64)v3, Irp, v227);
  return v227;
}
