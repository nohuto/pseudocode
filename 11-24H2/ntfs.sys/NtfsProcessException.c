/*
 * XREFs of NtfsProcessException
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCreateCallout
 *     NtfsCommonDispatchCallout
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonQueryOpen
 *     NtfsCommonReadCallout
 *     NtfsCommonSetInformationCallout
 *     NtfsCommonWriteCallout
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetAllocatedClustersCount
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolumeNoRaise
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     McTemplateU0ppppi_EtwWriteTransfer
 *     NtfsAbortTransaction
 *     NtfsAcquireFcbTableExclusive
 *     NtfsCleanupIrpContext
 *     NtfsDeleteFcb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindRollbackStructByType
 *     NtfsFreeRepairItem
 *     NtfsFreeRestartTableIndex
 *     NtfsInitializeIrpContextInternal
 *     NtfsPostRepairRequest
 *     NtfsPostRequest
 *     NtfsPostVcbIsCorrupt
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRollbackListPriv
 *     NtfsReleaseFcbTable
 *     NtfsReleaseVcb
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelRequest
 *     NtfsRestoreScbSnapshots
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
 *     TxfProcessCancelList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfUndoChangesToTxfFcb
 */

__int64 __fastcall NtfsProcessException(__int64 a1, _IRP *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r13
  int v6; // esi
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  _DWORD *v9; // r14
  __int64 v10; // rcx
  int v11; // r12d
  NTSTATUS v12; // esi
  __int64 v13; // r14
  __int64 v14; // rax
  char *v15; // rax
  char *v16; // r15
  __int64 v17; // r13
  _QWORD **v18; // rdx
  _QWORD *v19; // r15
  _QWORD *v20; // rcx
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char *v24; // r13
  _MDL *MdlAddress; // rdx
  __int64 v26; // rax
  _IRP *v27; // r12
  int v28; // eax
  __int64 v29; // rdx
  PVOID v30; // r14
  int v31; // eax
  _MDL *v33; // rdx
  char v34; // al
  char v35; // r9
  unsigned __int32 v36; // eax
  _QWORD *v37; // r15
  _QWORD *v38; // r14
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // ebx
  int v43; // eax
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v45; // rdx
  char IsTopLevelRequest; // al
  __int64 v47; // rsi
  unsigned __int64 v48; // rdx
  _QWORD *v49; // r15
  _QWORD *v50; // r13
  _QWORD *v51; // r12
  PIRP TopLevelIrp; // rax
  _QWORD *v53; // rsi
  int v54; // eax
  char v55; // [rsp+40h] [rbp-C8h]
  PVOID StartContext; // [rsp+48h] [rbp-C0h] BYREF
  _IRP *v57; // [rsp+50h] [rbp-B8h]
  __int64 v58; // [rsp+58h] [rbp-B0h]
  char *v59; // [rsp+60h] [rbp-A8h]
  __int64 v60; // [rsp+68h] [rbp-A0h]
  char *v61; // [rsp+70h] [rbp-98h]
  _QWORD *v62; // [rsp+78h] [rbp-90h]
  _QWORD *v63; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v64; // [rsp+88h] [rbp-80h] BYREF
  char *v65; // [rsp+90h] [rbp-78h]
  _QWORD *v66; // [rsp+98h] [rbp-70h]
  __int64 CurrentStackLocation; // [rsp+A0h] [rbp-68h]
  __int64 v68; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-58h]
  __int64 v70; // [rsp+110h] [rbp+8h]
  unsigned int v72; // [rsp+120h] [rbp+18h]
  unsigned int v73; // [rsp+120h] [rbp+18h]
  unsigned __int8 v74; // [rsp+128h] [rbp+20h] BYREF

  v72 = a3;
  v70 = a1;
  v4 = 0;
  StartContext = 0LL;
  v55 = 0;
  v61 = 0LL;
  v57 = 0LL;
  v5 = 0LL;
  v58 = 0LL;
  v6 = a3;
  if ( NtfsStatusDebugFlags
    && (_DWORD)a3
    && (_DWORD)a3 != 294
    && (unsigned int)(a3 - 298) > 1
    && (unsigned int)a3 < 0xFFFFFFED
    && (_DWORD)a3 != -1073741608
    && (_DWORD)a3 != -1073741802
    && (_DWORD)a3 != -1073741807
    && (unsigned int)(a3 + 2147483643) > 1
    && (_DWORD)a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x1909F2u);
  }
  v7 = v70;
  if ( v70 )
  {
    v8 = (_DWORD *)(v70 + 16);
    if ( (*(_DWORD *)(v70 + 16) & 0x100000) != 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v8 = (_DWORD *)(a1 + 16);
  }
  v9 = v8;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer((__int64)v8, &ntfsdata_c2551, v70, v6);
    v8 = v9;
  }
LABEL_8:
  if ( (!v70 || (*v8 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer((__int64)v8, &ntfsdata_c2558, v70, v6);
  }
  if ( v70 )
  {
    if ( v6 == -1073741432 )
    {
      v40 = *(_QWORD *)(v70 + 96);
      if ( v40 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v40 + 8LL * *(int *)(v70 + 384) + 9344));
        v6 = v72;
        v7 = v70;
      }
    }
    if ( (v6 == -1073741566 || v6 == -1073741774) && *(_QWORD *)(v7 + 376) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v7);
      v45 = *(_QWORD *)(v7 + 376);
      if ( (v45 & 1) == 0
        && (*(_DWORD *)(v7 + 12) & 0x8000000) == 0
        && (HIDWORD(TopLevelIrpContext->Blink) & 0x8000000) == 0
        && *(_QWORD *)(v7 + 96)
        && BYTE4(TopLevelIrpContext[1].Blink) != 18
        && (*(_DWORD *)(v7 + 428) & 0x80008) == 0 )
      {
        *(_DWORD *)(v7 + 4) |= 0x400u;
        v5 = v7;
        v58 = v7;
        IsTopLevelRequest = NtfsRepairIsTopLevelRequest(v7);
        v10 = (__int64)a2;
        if ( !IsTopLevelRequest )
        {
          v10 = 0LL;
        }
        v57 = (_IRP *)v10;
LABEL_17:
        v69 = v10;
        v11 = *(_DWORD *)(v7 + 20);
        v12 = v11;
        v73 = v11;
        v13 = *(_QWORD *)(v7 + 96);
        v60 = v13;
        if ( v13 )
        {
          a3 = *(_QWORD *)(v13 + 808);
          if ( a3 )
          {
            v10 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
            v14 = a3 + 704 * v10;
            v12 = v11;
            v7 = v70;
            if ( v11 == -1073741432 )
            {
              ++*(_DWORD *)(v14 + 104);
            }
            else
            {
              ++*(_DWORD *)(v14 + 108);
            }
          }
        }
        if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 2 )
        {
          if ( a2 )
          {
            MdlAddress = a2->MdlAddress;
            if ( MdlAddress )
            {
              CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
              CcMdlWriteAbort(*(PFILE_OBJECT *)(CurrentStackLocation + 48), MdlAddress);
              a2->MdlAddress = 0LL;
            }
          }
        }
        if ( v13 )
        {
          NtfsRestoreScbSnapshots(v7, 1u);
          v15 = (char *)(v7 + 224);
          v65 = (char *)(v7 + 224);
          while ( 1 )
          {
            v59 = v15;
            v16 = v15;
            v17 = *((_QWORD *)v15 + 1);
            if ( v17 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              if ( *(_QWORD *)(v17 + 296) )
              {
                v21 = v16 + 24;
                if ( (*((_DWORD *)v16 + 6) & 0x3000) != 0 )
                {
                  *(_DWORD *)(v17 + 4) &= ~0x4000u;
                  v12 = v11;
                  v7 = v70;
                  v16 = v59;
                }
                *(_DWORD *)(*(_QWORD *)(v17 + 296) + 248LL) &= ~*v21;
                v22 = *(_QWORD *)(v17 + 296);
                if ( *(_DWORD *)(v22 + 248) )
                {
                  *(_DWORD *)(v22 + 252) |= *((_DWORD *)v16 + 7);
                }
                else
                {
                  *(_DWORD *)(v22 + 252) = 0;
                }
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              v23 = *((_QWORD *)v16 + 2);
              if ( v23 )
              {
                *(_DWORD *)(v23 + 144) &= ~0x20u;
                *(_OWORD *)(v16 + 24) = 0LL;
              }
              else
              {
                *(_OWORD *)(v16 + 8) = 0LL;
                *(_OWORD *)(v16 + 24) = 0LL;
                if ( v16 != v65 )
                {
                  v24 = v61;
                  *(_QWORD *)v61 = *(_QWORD *)v16;
                  ExFreePoolWithTag(v16, 0);
                  v16 = v24;
                  v59 = v24;
                }
              }
            }
            v15 = *(char **)v16;
            if ( !*(_QWORD *)v16 )
            {
              break;
            }
            v61 = v16;
          }
          if ( *(_DWORD *)(v7 + 24) && (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            NtfsAbortTransaction(v7, v13, 0LL);
          }
          else
          {
            v18 = (_QWORD **)(v7 + 272);
            if ( *v18 != v18 )
            {
              NtfsProcessRollbackListPriv(v7, v18, ((v11 >> 31) & 3) + 1, 0LL);
            }
            v19 = *(_QWORD **)(v7 + 432);
            if ( v19 && v19 != (_QWORD *)(v7 + 432) )
            {
              v63 = 0LL;
              v62 = v19;
              while ( v19 != (_QWORD *)(v7 + 432) )
              {
                v63 = v19 - 7;
                v19 = (_QWORD *)*v19;
                v62 = v19;
                if ( (v63[2] & 0xF) != 5 )
                {
                  TxfUndoChangesToTxfFcb((_DWORD *)v7, (__int64 *)&v63, 1);
                }
              }
            }
            v20 = *(_QWORD **)(v7 + 416);
            if ( v20 )
            {
              TxfRestoreIsoSnapshots(v20);
              *(_QWORD *)(v7 + 416) = 0LL;
            }
          }
          TxfProcessCancelList(v7, 1);
          NtfsRestoreScbSnapshots(v7, 0);
          if ( *(_QWORD *)(v13 + 296) == *(_QWORD *)(v13 + 336) || (v26 = *(_QWORD *)(v13 + 72)) == 0 )
          {
            v5 = v58;
          }
          else
          {
            v5 = v58;
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v26 + 184) + 104LL) + 64LL)) )
            {
              *(_QWORD *)(v13 + 296) = *(_QWORD *)(v13 + 336);
            }
          }
        }
        v27 = v57;
        v28 = *(_DWORD *)(v7 + 16);
        if ( (v28 & 0x20) != 0 )
        {
          LOBYTE(v10) = 0;
          v74 = 0;
          *(_DWORD *)(v7 + 16) = v28 & 0xFFFFFFDF;
          v49 = *(_QWORD **)(v7 + 144);
          v66 = v49;
          while ( 1 )
          {
            v50 = v49;
            if ( v49 == (_QWORD *)(v7 + 144) )
            {
              break;
            }
            v51 = v49 - 10;
            v64 = v49 - 10;
            v49 = (_QWORD *)*v49;
            v66 = v49;
            if ( !(_BYTE)v10 )
            {
              NtfsAcquireFcbTableExclusive(v10, v13);
              LOBYTE(v10) = 1;
              v74 = 1;
            }
            if ( (*((_DWORD *)v51 + 1) & 0x2000000) != 0 )
            {
              *((_DWORD *)v50 - 19) &= ~0x2000000u;
              if ( (*((_DWORD *)v64 + 1) & 0x4000000) == 0 || *((_DWORD *)v64 + 7) )
              {
                v12 = v73;
                v7 = v70;
              }
              else
              {
                v7 = v70;
                NtfsDeleteFcb(v70, (__int64 *)&v64, (char *)&v74);
                v12 = v73;
              }
              v10 = v74;
              break;
            }
          }
          if ( (_BYTE)v10 )
          {
            NtfsReleaseFcbTable(v10, v13);
          }
          NtfsReleaseVcb(v7, v13);
          v27 = v57;
          v5 = v58;
        }
        v29 = *(_QWORD *)(v7 + 136);
        if ( v7 != v29 && *(int *)(v29 + 20) >= 0 )
        {
          if ( v12 == STATUS_FILE_LOCK_CONFLICT )
          {
            *(_DWORD *)(*(_QWORD *)(v7 + 136) + 20LL) = -1073741608;
            v41 = *(_QWORD *)(v7 + 136);
            v12 = v73;
            v7 = v70;
LABEL_213:
            *(_DWORD *)(v41 + 4) |= 0x8000000u;
            goto LABEL_62;
          }
          if ( v12 < 0 )
          {
            if ( (a3 = (__int64)a2->Tail.Overlay.CurrentStackLocation,
                  CurrentStackLocation = a3,
                  *(_BYTE *)(v7 + 28) != 4)
              || v12 != STATUS_NO_MEMORY && v12 != STATUS_INSUFFICIENT_RESOURCES && v12 != STATUS_WORKING_SET_QUOTA
              || (a2->Flags & 2) == 0
              || *(_DWORD *)(a3 + 8) <= 0x1000u )
            {
              *(_DWORD *)(v29 + 20) = v12;
              v41 = *(_QWORD *)(v7 + 136);
              goto LABEL_213;
            }
          }
        }
LABEL_62:
        if ( v12 == STATUS_CANT_WAIT || v12 == STATUS_LOG_FILE_FULL || CcIsCacheManagerCallbackNeeded(v12) )
        {
          v34 = *(_BYTE *)(v7 + 28);
          if ( v34 == 2 )
          {
            v55 = 1;
            if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
            {
              v12 = STATUS_PENDING;
              goto LABEL_139;
            }
          }
          else
          {
            if ( v34 != 3 || v7 == *(_QWORD *)(v7 + 136) && LOBYTE(IoGetTopLevelIrp()->Type) && (a2->Flags & 2) == 0 )
            {
              if ( v7 != *(_QWORD *)(v7 + 136)
                || !LOBYTE(IoGetTopLevelIrp()->Type)
                || (*(_DWORD *)(v7 + 16) & 0x400000) != 0 )
              {
                if ( v12 == STATUS_LOG_FILE_FULL )
                {
                  ++*(_DWORD *)(v13 + 4860);
                  if ( *(_QWORD *)(v13 + 1336) == NtfsLarge0.QuadPart )
                  {
                    _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v13 + 1336),
                      *(_QWORD *)(v13 + 824),
                      NtfsLarge0.QuadPart);
                    v7 = v70;
                  }
                  if ( *(_QWORD *)(v7 + 136) == v7
                    && (*(_DWORD *)(v13 + 572) & 1) == 0
                    && (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
                  {
                    if ( (*(_DWORD *)(v7 + 12) & 0x800) != 0
                      && *(_BYTE *)(v7 + 28) == 4
                      && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
                    {
                      TopLevelIrp = IoGetTopLevelIrp();
                      TopLevelIrp->AssociatedIrp.MasterIrp = (_IRP *)((unsigned __int64)TopLevelIrp->AssociatedIrp.MasterIrp | 0x80000000);
                    }
                    else
                    {
                      StartContext = 0LL;
                      NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&StartContext);
                      v53 = StartContext;
                      if ( StartContext )
                      {
                        NtfsSetIrpContextVcb((__int64)StartContext, v13);
                        v53[24] = *(_QWORD *)(v53[12] + 824LL);
                        *((_DWORD *)v53 + 96) = *(_DWORD *)(v7 + 384);
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
                        v54 = *(_DWORD *)(v13 + 572);
                        if ( (v54 & 1) != 0 )
                        {
                          NtfsCleanupIrpContext((__int64)v53, 0);
                          StartContext = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v13 + 572) = v54 | 1;
                        }
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
                      }
                    }
                  }
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x190E26u);
                }
                v12 = STATUS_FILE_LOCK_CONFLICT;
                goto LABEL_139;
              }
              if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
              {
                v30 = (PVOID)v7;
                StartContext = (PVOID)v7;
LABEL_66:
                if ( v12 != STATUS_FILE_SYSTEM_LIMITATION
                  || (*(_DWORD *)(v7 + 12) & 0x800) == 0
                  || *(_BYTE *)(v7 + 28) != 4 )
                {
LABEL_67:
                  if ( v30 )
                  {
                    v35 = 0;
                    if ( *((_QWORD *)v30 + 13) && (unsigned __int8)(*((_BYTE *)v30 + 28) - 3) <= 1u )
                    {
                      v35 = (*((_DWORD *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 128) & 0x400000) != 0;
                    }
                    *((_DWORD *)v30 + 5) = 0;
                    *((_DWORD *)v30 + 4) &= ~0x20000u;
                    *((_DWORD *)v30 + 2) |= 2u;
                    LOBYTE(a3) = v30 == (PVOID)v7;
                    v36 = NtfsPostRequest((char *)v30, *((PIRP *)v30 + 13), a3, v35);
                    if ( v30 == (PVOID)v7 )
                    {
                      a2 = 0LL;
                      v7 = 0LL;
                      v70 = 0LL;
                      v12 = v36;
                      v73 = v36;
                    }
                  }
                  if ( v55 )
                  {
                    *(_DWORD *)(v7 + 4) |= 0x400u;
                    *(_DWORD *)(v7 + 20) = 0;
                  }
                  else if ( !v7 || (*(_DWORD *)(v7 + 12) & 0x42) != 2 && !v27 )
                  {
                    goto LABEL_75;
                  }
                  a2 = 0LL;
LABEL_75:
                  if ( a2 )
                  {
                    if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 6 )
                    {
                      v33 = a2->MdlAddress;
                      if ( v33 )
                      {
                        CcMdlWriteAbort(a2->Tail.Overlay.CurrentStackLocation->FileObject, v33);
                        a2->MdlAddress = 0LL;
                      }
                    }
                  }
                  if ( !v7 )
                  {
                    goto LABEL_81;
                  }
                  if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 && (*(_DWORD *)(v7 + 12) & 0x10000) == 0
                    || v12 != STATUS_CANT_WAIT && v12 != STATUS_LOG_FILE_FULL )
                  {
                    v37 = (_QWORD *)(v7 + 432);
                    v38 = *(_QWORD **)(v7 + 432);
                    if ( v38 )
                    {
                      while ( v38 != v37 )
                      {
                        v39 = (__int64)(v38 - 7);
                        v68 = v39;
                        v38 = (_QWORD *)*v38;
                        if ( (*(_BYTE *)(v39 + 16) & 0xF) == 5 )
                        {
                          *(_DWORD *)(v39 + 16) = (unsigned __int8)*(_DWORD *)(v39 + 16);
                          TxfRemoveTxfFcbCleanupStruct(v39, &v68, 0);
                        }
                      }
                    }
                  }
                  v31 = *(_DWORD *)(v7 + 16);
                  if ( (v31 & 1) != 0 && a2 )
                  {
                    *(_DWORD *)(v7 + 16) = v31 | 2;
                  }
                  else
                  {
LABEL_81:
                    v12 = v73;
                    if ( !NtfsStatusDebugFlags
                      || !v73
                      || v73 == 294
                      || v73 - 298 <= 1
                      || v73 >= 0xFFFFFFED
                      || v73 == -1073741608
                      || v73 == -1073741802
                      || v73 == -1073741807
                      || v73 + 2147483643 <= 1
                      || v73 == 259 )
                    {
                      v7 = v70;
                    }
                    else
                    {
                      v7 = v70;
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v70, v73, 0x190F1Du);
                    }
                    LOBYTE(v4) = (v73 & 0x80000000) == 0;
                    NtfsExtendedCompleteRequestInternal(v7, a2, v73, a2 != 0LL, v4);
                  }
                  if ( v5 )
                  {
                    *(_DWORD *)(v7 + 20) = v12;
                    v42 = NtfsPostRepairRequest(v5, v27);
                    v12 = v42;
                    if ( v42 != -1073741608 && (*(_DWORD *)(v7 + 12) & 0x42) != 2 )
                    {
                      v43 = *(_DWORD *)(v5 + 16);
                      if ( (v43 & 1) != 0 && v27 )
                      {
                        *(_DWORD *)(v5 + 16) = v43 | 2;
                      }
                      else
                      {
                        v12 = v42;
                        if ( NtfsStatusDebugFlags
                          && v42 != 294
                          && v42
                          && v42 - 298 > 1
                          && v42 < 0xFFFFFFED
                          && v42 != -1073741802
                          && v42 != -1073741807
                          && v42 + 2147483643 > 1
                          && v42 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v42, 0x190F4Fu);
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v27, v42, v69 != 0, (v42 & 0x80000000) == 0);
                      }
                    }
                  }
                  return (unsigned int)v12;
                }
                v12 = STATUS_FILE_INVALID;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0x190E39u);
                }
LABEL_139:
                v73 = v12;
                v7 = v70;
                v30 = StartContext;
                goto LABEL_67;
              }
            }
            v55 = 1;
          }
        }
        v30 = StartContext;
        goto LABEL_66;
      }
      if ( v45 && (v45 & 3) == 0 )
      {
        v47 = *(_QWORD *)(v45 + 152);
        NtfsFreeRepairItem(*(_QWORD **)(v7 + 376));
        *(_QWORD *)(v7 + 376) = 0LL;
        NtfsPostVcbIsCorrupt(v7, 0LL, 0LL, 0LL, v47);
        v10 = (__int64)v57;
        goto LABEL_17;
      }
      if ( (v45 & 2) != 0 )
      {
        v48 = v45 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v48 + 20), 0, 1) )
        {
          NtfsFreeRepairItem((_QWORD *)v48);
        }
        *(_QWORD *)(v7 + 376) = 0LL;
        v7 = v70;
      }
    }
    v10 = 0LL;
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags
    && v72
    && v72 != 294
    && v72 - 298 > 1
    && v72 < 0xFFFFFFED
    && v72 != -1073741608
    && v72 != -1073741802
    && v72 != -1073741807
    && v72 + 2147483643 > 1
    && v72 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v72, 0x190A0Bu);
  }
  NtfsExtendedCompleteRequestInternal(0LL, a2, v72, a2 != 0LL, (v72 & 0x80000000) == 0);
  return v72;
}
