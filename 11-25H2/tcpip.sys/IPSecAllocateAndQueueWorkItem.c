/*
 * XREFs of IPSecAllocateAndQueueWorkItem
 * Callers:
 *     IPSecPlumbSa
 *     IPsecQueueAsyncPendComplete
 *     IPsecStartOffload
 *     IPSecUnplumbSa
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount
 *     WfpAcquireSpinLock
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v13);
  v6 = v13;
  v7 = v4;
  if ( v4 )
  {
LABEL_14:
    if ( !v6 )
    {
      goto LABEL_16;
    }
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v13);
LABEL_11:
    if ( !v7 )
    {
      return v7;
    }
LABEL_16:
    WfpReportErrorIPSec(v7, "IPSecAllocateAndQueueWorkItem", 203LL);
    return v7;
  }
  v13[3] = a2;
  v6[2] = a1;
  if ( IPSecCheckDriverUnloadingAndIncrementOperationCount(v5) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v8, "IPSecAllocateAndQueueWorkItem", -1073741077);
    if ( !v7 )
    {
      goto LABEL_11;
    }
    goto LABEL_14;
  }
  WfpAcquireSpinLock(&qword_14022D180, &LockHandle);
  v9 = qword_14022D188;
  if ( *(__int64 **)(qword_14022D188 + 8) != &qword_14022D188 )
  {
    __fastfail(3u);
  }
  *v6 = qword_14022D188;
  v6[1] = &qword_14022D188;
  *(_QWORD *)(v9 + 8) = v6;
  qword_14022D188 = (__int64)v6;
  ++dword_14022D198;
  if ( !dword_14022D19C )
  {
    IoQueueWorkItem(qword_14022D1A0, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
    dword_14022D19C = 1;
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
    {
      *v10 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
