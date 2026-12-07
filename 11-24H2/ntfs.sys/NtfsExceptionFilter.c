/*
 * XREFs of NtfsExceptionFilter
 * Callers:
 *     NtfsAsyncCachedReadRequest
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
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushCacheCallout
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
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPerformHotFix
 *     NtfsPostCreateCallout
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     NtOfsPostNewLength
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfKtmNotificationExceptionFilter
 *     TxfPrepareFileForPotentialTxLinkDelete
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
 *     __security_check_cookie
 *     McTemplateK0ph_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer
 *     memset
 *     NtfsCaptureStackBackTrace
 *     NtfsCorruptionBreakPointTest
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  const GUID *v2; // rsi
  unsigned int v5; // ebx
  __int64 v6; // r9
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rdx
  __int16 v10; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _OWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  LPCGUID ActivityIdThread; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-120h]
  _OWORD v26[2]; // [rsp+C0h] [rbp-80h] BYREF
  __int64 v27[20]; // [rsp+E0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5
    && v5 != 294
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x190818u);
  }
  if ( !FsRtlIsNtstatusExpected(**a2) )
  {
    return 0LL;
  }
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 28) == 13
      && *(_BYTE *)(BugCheckParameter2 + 29) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v18 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v18 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v18 + 248) + 16LL);
        if ( (*(_DWORD *)(v19 + 48) & 0x100) != 0 && (*(_DWORD *)(v18 + 4) & 0x10) == 0 )
        {
          if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v19, &ntfsdata_c2189, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190895uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v13 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v13 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v13 + 5528)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 428) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          HIDWORD(TopLevelIrpContext->Flink) |= 0x80000000;
        }
      }
    }
    v7 = *(_DWORD *)(BugCheckParameter2 + 12);
    v8 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v7 & 1) == 0 )
    {
      v8 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v8;
    }
    v9 = v7 | 1u;
    v10 = v8;
    *(_DWORD *)(BugCheckParameter2 + 12) = v9;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v9 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v9 == -1073741608 || (_DWORD)v9 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v10 = v8;
        *(_DWORD *)(BugCheckParameter2 + 4) = v8 | 0x10000000;
      }
    }
    if ( (v10 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v16 = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 384) = 0;
        *(_DWORD *)(v16 + 6656) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v12, &ntfsdata_c2309, v5);
        }
        KeBugCheckEx(0x24u, 0xB50019090DuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 28) == 4 )
      {
        v17 = *(_QWORD *)(BugCheckParameter2 + 104);
        if ( v17 )
        {
          if ( (*(_DWORD *)(v17 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1908FBu);
            }
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 20) >= 0 )
      {
        if ( NtfsStatusDebugFlags
          && v5
          && v5 != 294
          && v5 - 298 > 1
          && v5 < 0xFFFFFFED
          && v5 != -1073741608
          && v5 != -1073741802
          && v5 != -1073741807
          && v5 + 2147483643 > 1
          && v5 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 0x190900u);
        }
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
      }
    }
    *(_DWORD *)(BugCheckParameter2 + 4) &= ~0x100u;
    if ( v5 == -1073741432 )
    {
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 136) + 192LL) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96)
                                                                             + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4852LL);
      if ( dword_140096174 )
      {
        if ( (unsigned __int8)(byte_140096178 - 1) > 1u
          && (qword_140096160 & 1) != 0
          && (qword_140096168 & 1) == qword_140096168
          && !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u) )
        {
          memset(v27, 0, sizeof(v27));
          NtfsCaptureStackBackTrace(v22, v21, v27);
          if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000000) != 0 )
          {
            McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
              v23,
              v9,
              *(_DWORD *)(BugCheckParameter2 + 384),
              v27[0],
              v27[1],
              v27[2],
              v27[3],
              v27[4],
              v27[5],
              v27[6],
              v27[7],
              v27[8],
              v27[9],
              v27[10],
              v27[11],
              v27[12],
              v27[13],
              v27[14],
              v27[15],
              v27[16],
              v27[17],
              v27[18],
              v27[19]);
          }
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        v15 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v26, 0, 24);
        if ( v15 )
        {
          v2 = (const GUID *)((char *)v26 + 8);
          *(_OWORD *)((char *)v26 + 8) = *v15;
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v2 = (const GUID *)((char *)v26 + 8);
            *(GUID *)((char *)v26 + 8) = *ActivityIdThread;
          }
        }
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 384);
        McTemplateK0ph_EtwWriteTransfer((unsigned __int16)BugCheckParameter4, v9, v2, v6, BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer(v14, &ntfsdata_c2155, v5);
    }
    KeBugCheckEx(0x24u, 0xB300190873uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
