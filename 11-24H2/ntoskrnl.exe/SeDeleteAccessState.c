/*
 * XREFs of SeDeleteAccessState
 * Callers:
 *     CMFCheckAccess
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpDoAccessCheckOnKCB
 *     CmpDoBuildVirtualStack
 *     NtCreateUserProcess
 *     NtGetNextProcess
 *     NtGetNextThread
 *     ObDuplicateObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PsCreateMinimalProcess
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCheckCpuPartitionCreateAccess
 *     PspCombineSecurityDomains
 *     PspCreateProcess
 *     PspInsertProcess
 *     PspInsertThread
 *     PspOneDirectionSecurityDomainCombine
 *     PspReferenceCpuPartitionByHandle
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateTokenEx
 *     SeSubProcessToken
 *     WmipCreateGuidObject
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     SepDeleteAccessState
 */

LONG_PTR __fastcall SeDeleteAccessState(__int64 a1)
{
  unsigned __int64 v2; // r8
  _KPROCESS *Process; // rdx
  LONG_PTR result; // rax
  LONG_PTR v5; // rtt
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax

  SepDeleteAccessState((struct _ACCESS_STATE *)a1);
  if ( SeTokenLeakTracking )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( v7 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 1144) + 284LL));
      if ( *(_QWORD *)(a1 + 48) == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 1144) + 284LL));
      if ( *(_QWORD *)(a1 + 32) == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 48);
  Process = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&Process[1].ActiveProcessors);
  result = (LONG_PTR)Process[1].ActiveProcessors;
  do
  {
    if ( (v2 ^ result) >= 0xF )
    {
      result = ObfDereferenceObjectWithTag((PVOID)v2, 'uSeS');
      goto LABEL_7;
    }
    v5 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].ActiveProcessors, result + 1, result);
  }
  while ( v5 != result );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(v2 - 48), 0, 1u, 0x75536553u);
  }
LABEL_7:
  v6 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v6 )
  {
    result = ObfDereferenceObjectWithTag(v6, 'uSeS');
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
