/*
 * XREFs of PspCombineSecurityDomains
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     KeSynchronizeSecurityDomain
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 *     PspSynchronizeThreadIsolationDomains
 *     PsReferencePrimaryTokenWithTag
 *     SeCaptureSubjectContextEx
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall PspCombineSecurityDomains(PEPROCESS Process, signed __int32 *Object)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  HANDLE v6; // rsi
  __int64 v7; // rax
  _GENERIC_MAPPING *v8; // rbx
  ULONG_PTR v9; // rax
  int v10; // ebx
  NTSTATUS v11; // eax
  _GENERIC_MAPPING *v13; // rbx
  unsigned __int64 v14; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-100h] BYREF
  HANDLE v16; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-90h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[28]; // [rsp+130h] [rbp+30h] BYREF

  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v23, 0, sizeof(v23));
  if ( !_bittest((const signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1, 0x16u)
    || !_bittest(Object + 383, 0x16u) )
  {
    return 3221225596LL;
  }
  _InterlockedOr(v15, 0);
  v4 = *(_QWORD *)&Process[4].ProcessLock;
  v5 = *((_QWORD *)Object + 236);
  if ( v4 == v5 )
  {
    return 0LL;
  }
  if ( !v4 || !v5 || SLODWORD(Process[4].ThreadListHead.Flink) < 0 || Object[468] < 0 )
  {
    return 3221226597LL;
  }
  v6 = 0LL;
  v7 = *((_QWORD *)Object + 58);
  v18 = 0LL;
  Handle = 0LL;
  v16 = 0LL;
  v8 = (_GENERIC_MAPPING *)((char *)PsProcessType + 76);
  v19 = 0LL;
  v20 = v7;
  v9 = PsReferencePrimaryTokenWithTag((__int64)Object, 0x75536553u);
  *((_QWORD *)&v19 + 1) = v9;
  if ( SeTokenLeakTracking && v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 1144) + 284LL));
    if ( v9 == SepTokenLeakToken )
    {
      __debugbreak();
      if ( v18 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 1144) + 284LL));
        if ( v18 == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v6 = v16;
  }
  v10 = SepCreateAccessStateFromSubjectContext(&v18, &PassedAccessState, v23, 40, v8);
  if ( v10 >= 0 )
  {
    v11 = ObOpenObjectByPointer(Process, 0x600u, &PassedAccessState, 0, (POBJECT_TYPE)PsProcessType, 0, &Handle);
    v10 = v11;
    if ( v11 >= 0 )
    {
      SeDeleteAccessState((__int64)&PassedAccessState);
      v13 = (_GENERIC_MAPPING *)((char *)PsProcessType + 76);
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
      v10 = SepCreateAccessStateFromSubjectContext(&SubjectContext, &PassedAccessState, v23, 40, v13);
      if ( v10 < 0 )
      {
        goto LABEL_15;
      }
      v11 = ObOpenObjectByPointer(Object, 0x600u, &PassedAccessState, 0, (POBJECT_TYPE)PsProcessType, 0, &v16);
      v10 = v11;
      if ( v11 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1, 0x200000u);
        *(_QWORD *)&Process[4].ProcessLock = *((_QWORD *)Object + 236);
        if ( (LODWORD(Process[4].ThreadListHead.Flink) | Object[468]) < 0 )
        {
          v14 = _InterlockedIncrement64(&PsNextSecurityDomain);
          v10 = -1073740699;
          *(_QWORD *)&Process[4].ProcessLock = v14;
          Process[4].DeepFreezeStartTime = v14;
        }
        KeSynchronizeSecurityDomain(Process);
        PspSynchronizeThreadIsolationDomains((__int64)Process);
        v6 = v16;
        goto LABEL_14;
      }
      v6 = 0LL;
    }
    else
    {
      Handle = 0LL;
    }
    if ( v11 == STATUS_ACCESS_DENIED )
    {
      v10 = -1073740699;
    }
LABEL_14:
    SeDeleteAccessState((__int64)&PassedAccessState);
  }
LABEL_15:
  if ( v6 )
  {
    ObCloseHandle(v6, 0);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)v10;
}
