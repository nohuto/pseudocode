/*
 * XREFs of ObpPushStackInfo
 * Callers:
 *     CcUnmapAndPurge
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     CmpIsSystemEntity
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpRegisterUMProvider
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpApplyPriorityBoost
 *     ExpFreeOwnerEntry
 *     ExpReleaseResourceForThreadLite
 *     ExpSetTimerObject
 *     ExpSetTimerObject2
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     ExReturnPoolQuota
 *     IoFreeIrp
 *     IopAllocRealFileObject
 *     IopCallDriverReference
 *     IopDeleteFileObjectExtension
 *     IopDropIrp
 *     IopFreeIrp
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     IoReferenceIoAttributionFromThread
 *     IoRemoveIoCompletion
 *     MiCompleteProtoPteFault
 *     MiDereferenceControlAreaFile
 *     NtCancelTimer
 *     NtCreateEvent
 *     NtCreateMutant
 *     NtCreateSemaphore
 *     NtCreateWaitCompletionPacket
 *     NtOpenThreadTokenEx
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationFile
 *     NtSetInformationKey
 *     NtSignalAndWaitForSingleObject
 *     NtTraceEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObDereferenceObjectEx
 *     ObDereferenceObjectExWithTag
 *     ObFastDereferenceObject
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpDereferenceNamedObject
 *     ObpLookupObjectName
 *     ObpTraceObjectReferenceIfActive
 *     ObRetagReferences
 *     PfSnGetFileInformation
 *     PsImpersonateClient
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     PsQueryProcessAttributes
 *     RtlpQueryLowBoxId
 *     SeDeleteAccessState
 *     SepCreateClientSecurityEx
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 * Callees:
 *     EtwTraceObjectOperation
 *     memset_0
 *     MmCanThreadFault
 *     ObGetCurrentIrql
 *     ObpDeferPushRefDerefInfo
 *     ObpPushRefDerefInfo
 *     RtlCaptureStackBackTrace
 */

void __fastcall ObpPushStackInfo(__int64 a1, char a2, unsigned int a3, unsigned int a4)
{
  USHORT v8; // ax
  signed __int32 v9; // ebx
  BOOL CanThreadFault; // eax
  unsigned int v11; // r9d
  PVOID BackTrace[16]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(BackTrace, 0, sizeof(BackTrace));
  if ( (xmmword_140FC7B50 & 0x80u) != 0LL )
  {
    EtwTraceObjectOperation(4403 - (a2 != 0), a1, a3, a4);
  }
  if ( (ObpTraceFlags & 0x73) != 0 && (*(_BYTE *)(a1 + 25) & 1) != 0 && ObGetCurrentIrql() <= 2u )
  {
    v8 = RtlCaptureStackBackTrace(1u, 0x10u, BackTrace, 0LL);
    if ( v8 )
    {
      if ( v8 < 0x10u )
      {
        memset_0(&BackTrace[v8], 0, 8LL * (16 - (unsigned int)v8));
      }
      v9 = _InterlockedExchangeAdd(&ObpStackSequence, 1u);
      CanThreadFault = MmCanThreadFault();
      v11 = v9 + 1;
      if ( CanThreadFault )
      {
        ObpPushRefDerefInfo(a1, a2, a3, v11, (unsigned __int16 *)BackTrace, a4);
      }
      else
      {
        ObpDeferPushRefDerefInfo(a1, a2, a3, v11, (_SLIST_ENTRY *)BackTrace, a4);
      }
    }
  }
}
