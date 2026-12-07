/*
 * XREFs of TxfHardErrorFcn
 * Callers:
 *     TxfAddFileIdentityToLogRec
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAdvanceBaseLsn
 *     TxfDoWriteFileLogging
 *     TxfFlushToLsn
 *     TxfKtmNotification
 *     TxfMakeRmLive
 *     TxfProcessCancelList
 *     TxfProcessDeferredAbortQueue
 *     TxfProcessRedoCancelRecord
 *     TxfProcessTransactionSummaryRecord
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSetupForDeferredAbortPriv
 *     TxfThawRmForSnapshot
 *     TxfTransDoNextUndo
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfUpdateTopsMetadataStream
 *     TxfWriteMoveAttrLogRecord
 * Callees:
 *     McTemplateU0qdpjd_EtwWriteTransfer
 *     TxfMarkRmForShutdown
 *     TxfQueueDelayedRmWorkItem
 *     TxfRmInForcedRecovery
 */

void __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // r11
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  signed __int32 v11; // r8d
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // r11
  signed __int32 v15; // eax

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0qdpjd_EtwWriteTransfer(a1, a2, HIWORD(a4), (unsigned __int16)a4, a2, a2 + 672, a3);
  }
  v6 = 0x408000001LL;
  if ( a3 == -1073741801
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v6, a3 + 1073741697)
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037841
         || a3 == -1072037845
         || a3 == -1073741496
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v7 = 2097219, _bittest(&v7, a3 + 1073741811))
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || a3 == -1073741202
         || a3 == -2147483626
         || a3 == -1073741435 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v10 + 4) & 4) != 0 || (*(_DWORD *)(v10 + 6436) & 4) != 0 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
  }
  if ( !TxfRmInForcedRecovery(a2)
    || _bittest((const signed __int32 *)(a2 + 136), 0x18u)
    || a3 == v12
    || a3 == v13
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v14, a3 + 1073741697) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), v11, v11);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) && v15 == 2
      || v15 == 1 && _bittest((const signed __int32 *)(a2 + 136), 0x18u) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
      {
        ClfsPrivQueryErrorState(*(_QWORD *)(a2 + 512), 52LL, a2 + 8992);
      }
    }
    TxfMarkRmForShutdown(a2);
    TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
}
