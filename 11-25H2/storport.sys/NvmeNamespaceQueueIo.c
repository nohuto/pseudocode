/*
 * XREFs of NvmeNamespaceQueueIo
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeNamespaceQueueRequest
 *     NvmeProcessIoForResetRecovery
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 * Callees:
 *     __security_check_cookie
 *     StorPushRequestToDeviceQueue
 */

char __fastcall NvmeNamespaceQueueIo(__int64 a1, _IRP *a2, unsigned int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v6; // rbp
  _IO_STACK_LOCATION *v7; // rax
  PVOID v8; // rbx
  _DWORD *v9; // rax
  __int64 v10; // rdx
  signed __int32 v12[8]; // [rsp+0h] [rbp-88h] BYREF
  PVOID IoAttributionHandle; // [rsp+20h] [rbp-68h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+30h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  IoAttributionHandle = 0LL;
  CurrentStackLocation->Control |= 1u;
  v6 = a3;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v8 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = v7->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v8, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue(*(_QWORD *)(a1 + 256), v6, (signed __int64)a2);
  _InterlockedOr(v12, 0);
  LODWORD(v9) = _InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 256) + 8 * v6 + 64), 1, 0);
  if ( !(_DWORD)v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 952LL));
    v10 = *(_QWORD *)(a1 + 16);
    if ( !*(_QWORD *)(v10 + 1288) || (v9 = *(_DWORD **)(v10 + 1288), !*v9) )
    {
      LODWORD(v9) = _InterlockedCompareExchange(
                      (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 1104) + 8 * v6) + 128LL),
                      1,
                      0);
      if ( !(_DWORD)v9 )
      {
        LOBYTE(v9) = KeSetTimer(
                       *(PKTIMER *)(*(_QWORD *)(*(_QWORD *)(v10 + 1104) + 8 * v6) + 16LL),
                       (LARGE_INTEGER)-600LL,
                       *(PKDPC *)(*(_QWORD *)(*(_QWORD *)(v10 + 1104) + 8 * v6) + 8LL));
      }
    }
  }
  return (char)v9;
}
