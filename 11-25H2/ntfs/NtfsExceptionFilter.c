/*
 * XREFs of NtfsExceptionFilter @ 0x14002AF58
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsAsyncCachedReadRequest @ 0x14000D1A0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1400391B0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x140053EE0 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1400544C0 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x140055408 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsCommonWriteCallout @ 0x140056B70 (NtfsCommonWriteCallout.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2850 (NtfsCommonSetInformationCallout.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x140111D9C (TxfAddLogContainerForLFFInRecovery.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1401A74F0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonCleanupCallout @ 0x1401C13A0 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF1E0 (NtfsFsdDirectoryControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA3DC (TxfTransMgrCheckpoint.c)
 *     TxfThawRmForSnapshot @ 0x1401FAE28 (TxfThawRmForSnapshot.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401FD930 (NtfsFsdFileSystemControl.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtOfsPostNewLength @ 0x1402176D0 (NtOfsPostNewLength.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DEA0 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonCreateCallout @ 0x1402454C0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsPostCreateCallout @ 0x140270030 (NtfsPostCreateCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1402741E0 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280260 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsSpecialDispatch @ 0x1402864E0 (NtfsSpecialDispatch.c)
 *     NtfsFlushCacheCallout @ 0x14028AA80 (NtfsFlushCacheCallout.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x14002B3F0 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x140043108 (NtfsRepairGetTopLevelIrpContext.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x14004D1C0 (McTemplateK0ph_EtwWriteTransfer.c)
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer @ 0x14004D380 (McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer.c)
 *     NtfsCaptureStackBackTrace @ 0x14005164C (NtfsCaptureStackBackTrace.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  char *v2; // rsi
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _OWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _OWORD *ActivityIdThread; // rax
  _OWORD v24[2]; // [rsp+C0h] [rbp-80h] BYREF
  _QWORD v25[20]; // [rsp+E0h] [rbp-60h] BYREF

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
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
      v5 = -1073741608;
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
      v12 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5528)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 428) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v6 | 1u;
    v9 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v8 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v8 == -1073741608 || (_DWORD)v8 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v9 = v7;
        *(_DWORD *)(BugCheckParameter2 + 4) = v7 | 0x10000000;
      }
    }
    if ( (v9 & 0x100) == 0 )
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
          McTemplateU0q_EtwWriteTransfer(v11, &ntfsdata_c2309, v5);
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
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1908FBu);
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
      v14 = *(_QWORD *)(BugCheckParameter2 + 136);
      *(_QWORD *)(v14 + 192) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4852LL);
      if ( dword_140096174 )
      {
        if ( (unsigned __int8)(byte_140096178 - 1) > 1u
          && (qword_140096160 & 1) != 0
          && (qword_140096168 & 1) == qword_140096168
          && !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u) )
        {
          memset(v25, 0, sizeof(v25));
          NtfsCaptureStackBackTrace(v22, v21, v25);
          if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000000) != 0 )
          {
            McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
              v14,
              v8,
              *(_DWORD *)(BugCheckParameter2 + 384),
              v25[0],
              v25[1],
              v25[2],
              v25[3],
              v25[4],
              v25[5],
              v25[6],
              v25[7],
              v25[8],
              v25[9],
              v25[10],
              v25[11],
              v25[12],
              v25[13],
              v25[14],
              v25[15],
              v25[16],
              v25[17],
              v25[18],
              v25[19]);
          }
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        v15 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v24, 0, 24);
        if ( v15 )
        {
          v2 = (char *)v24 + 8;
          *(_OWORD *)((char *)v24 + 8) = *v15;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
          if ( ActivityIdThread )
          {
            v2 = (char *)v24 + 8;
            *(_OWORD *)((char *)v24 + 8) = *ActivityIdThread;
          }
        }
        McTemplateK0ph_EtwWriteTransfer(*(unsigned __int16 *)(BugCheckParameter2 + 384), v8, v2);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
      McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2155, v5);
    KeBugCheckEx(0x24u, 0xB300190873uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
