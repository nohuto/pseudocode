/*
 * XREFs of _tlgWriteAgg
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpBounceContextStart
 *     CmpDoParseKey
 *     CmpLogHiveFileInaccessible
 *     CmpThreadInfoLogStack
 *     EtwpStartLogger
 *     EtwpUpdateGuidEnableInfo
 *     EtwpWriteAppStateChangeSummary
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     HvAnalyzeLogFiles
 *     HvpIsReadErrorTransient
 *     MiLogNonRetpolineImageLoadEvent
 *     MiLogPeriodicTelemetry
 *     MiLogPinDriverAddress
 *     MiLogPinDriverAddressesWorker
 *     MiLogSlabEntriesDemote
 *     NtCreateIoRing
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     PnpTraceClearDevNodeProblem
 *     PnpTraceDmaGuardDevicePolicy
 *     PnpTraceInterruptConnection
 *     PnpTraceSetDevNodeProblem
 * Callees:
 *     TlgAggregateAbsorbEvent
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        struct _EVENT_DATA_DESCRIPTOR *a5)
{
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v8) = *a2 << 24;
  DWORD1(v8) = *(unsigned __int16 *)(a2 + 1);
  v5 = *(_QWORD *)(a2 + 3);
  v6 = (unsigned __int16 *)(a2 + 11);
  *((_QWORD *)&v8 + 1) = v5;
  a5->Ptr = *(_QWORD *)(a1 + 8);
  a5->Size = **(unsigned __int16 **)(a1 + 8);
  a5[1].Ptr = (ULONGLONG)v6;
  a5->Reserved = 2;
  a5[1].Size = *v6;
  a5[1].Reserved = 1;
  return TlgAggregateAbsorbEvent(a1, &v8, a4, a5);
}
