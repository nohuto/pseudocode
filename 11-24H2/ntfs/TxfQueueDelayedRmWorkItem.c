/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x140043048
 * Callers:
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 *     TxfPostDeletedLinks @ 0x1401058BC (TxfPostDeletedLinks.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfRemoveTransactionFromList @ 0x1401E95C4 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfCheckpointTimerWork @ 0x14022B37C (TxfCheckpointTimerWork.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1402A2B94 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  char *v8; // rax
  void **v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v3);
      if ( ActivityIdThread )
      {
        v7 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v7;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v10) = 9;
        McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_QUEUE, v7, v6, v10);
      }
      v8 = (char *)TxfData + 56;
      v9 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v9 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v8;
      v1[1] = v9;
      *v9 = v1;
      *((_QWORD *)v8 + 1) = v1;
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
