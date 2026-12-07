/*
 * XREFs of ExfReleaseRundownProtection
 * Callers:
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     CmpReleaseShutdownRundown
 *     EtwpCovSampReleaseSamplerRundown
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpNtUpdateWnfStateData
 *     ExpWnfDispatchKernelSubscription
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     MiCompleteProtoPteFault
 *     NtClose
 *     NtQueryWnfStateData
 *     ObDereferenceProcessHandleTable
 *     ObDuplicateObject
 *     ObGetProcessHandleCount
 *     ObpCallPostOperationCallbacks
 *     ObpCallPreOperationCallbacks
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObpPreInterceptHandleCreate
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceProcessHandleTable
 *     ObWaitForMultipleObjects
 *     PfFileInfoNotify
 *     PfpRpFileKeyUpdate
 *     PfSnActiveTraceGetNext
 *     PfSnLogPageFault
 *     PsBoostThreadOutstandingIoQoS
 *     PspWriteTebImpersonationInfo
 *     SmKmStoreDereference
 * Callees:
 *     KeSetEvent
 */

void __stdcall ExfReleaseRundownProtection(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 Count; // r8
  bool v2; // zf
  signed __int64 v3; // rax
  unsigned __int64 v4; // r8

  _m_prefetchw(RunRef);
  Count = RunRef->Count;
  while ( (Count & 1) == 0 )
  {
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, Count - 2, Count);
    v2 = Count == v3;
    Count = v3;
    if ( v2 )
    {
      return;
    }
  }
  v4 = Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) == 1
    && !_interlockedbittestandreset((volatile signed __int32 *)(v4 + 32), 0) )
  {
    KeSetEvent((PRKEVENT)(v4 + 8), 0, 0);
  }
}
