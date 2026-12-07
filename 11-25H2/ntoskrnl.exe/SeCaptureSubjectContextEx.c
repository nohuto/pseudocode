/*
 * XREFs of SeCaptureSubjectContextEx
 * Callers:
 *     CmpIsSystemEntity
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     EtwpIsRegEntryAllowed
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExpCheckWakeTimerAccess
 *     IopXxxControlFile
 *     MiIsUserQueryVmCallerTrusted
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     ObpCaptureBoundaryDescriptor
 *     ObpVerifyCreatorAccessCheck
 *     ObReferenceObjectByName
 *     PspCombineSecurityDomains
 *     PspOneDirectionSecurityDomainCombine
 *     SeComputeMandatoryDeniedAccess
 *     VfUtilIsLocalSystem
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

void __stdcall SeCaptureSubjectContextEx(PETHREAD Thread, PEPROCESS Process, PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  void *v6; // rbp
  _QWORD *v7; // rax
  struct _KTHREAD *CurrentThread; // r14

  SubjectContext->ProcessAuditId = Process[1].Header.WaitListHead.Flink;
  if ( Thread )
  {
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
      if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v6 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v6, 'uSeS');
        SubjectContext->ImpersonationLevel = *((_DWORD *)&Thread[1].0 + 1) & 3;
      }
      else
      {
        v6 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    v6 = 0LL;
  }
  SubjectContext->ClientToken = v6;
  v7 = (_QWORD *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x75536553u);
  SubjectContext->PrimaryToken = v7;
  if ( SeTokenLeakTracking )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
}
