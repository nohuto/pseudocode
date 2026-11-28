/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x14027DC34
 * Callers:
 *     IPsecStartOffload @ 0x14018A1A0 (IPsecStartOffload.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x14026E950 (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x14026F090 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x14026F114 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14026F270 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x14027D888 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPsecQueueAsyncPendComplete @ 0x14027DB88 (IPsecQueueAsyncPendComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401064C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x14027DDBC (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 )
  {
LABEL_14:
    if ( !v5 )
      goto LABEL_16;
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12);
LABEL_11:
    if ( !v6 )
      return v6;
LABEL_16:
    WfpReportErrorIPSec(v6, "IPSecAllocateAndQueueWorkItem", 203LL);
    return v6;
  }
  v12[3] = a2;
  v5[2] = a1;
  if ( (unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
  {
    v6 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
    if ( !v6 )
      goto LABEL_11;
    goto LABEL_14;
  }
  WfpAcquireSpinLock(&qword_14022D180, &LockHandle);
  v8 = qword_14022D188;
  if ( *(__int64 **)(qword_14022D188 + 8) != &qword_14022D188 )
    __fastfail(3u);
  *v5 = qword_14022D188;
  v5[1] = &qword_14022D188;
  *(_QWORD *)(v8 + 8) = v5;
  qword_14022D188 = (__int64)v5;
  ++dword_14022D198;
  if ( !dword_14022D19C )
  {
    IoQueueWorkItem(qword_14022D1A0, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
    dword_14022D19C = 1;
  }
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
