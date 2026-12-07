/*
 * XREFs of TxfQueueDelayedRmWorkItem
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsSetPersistentVolumeState
 *     TxfCheckpointTimerWork
 *     TxfDeleteLinks
 *     TxfHardErrorFcn
 *     TxfPostDeletedLinks
 *     TxfRemoveTransactionFromList
 *     TxfSetupForDeferredAbortPriv
 *     TxfStartRm
 *     TxfTransCleanupOnTransEnd
 *     TxfTransMgrCheckpoint
 *     TxfTransWriteLogArray
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  LPCGUID ActivityIdThread; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  const GUID *v6; // r8
  char *v7; // rax
  void **v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v6 = (const GUID *)(a1 + 8968);
        *(GUID *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v6 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v6;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v9) = 9;
        McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_QUEUE, v6, v5, v9);
      }
      v7 = (char *)TxfData + 56;
      v8 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v8 != (char *)TxfData + 56 )
      {
        __fastfail(3u);
      }
      *v1 = v7;
      v1[1] = v8;
      *v8 = v1;
      *((_QWORD *)v7 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
}
