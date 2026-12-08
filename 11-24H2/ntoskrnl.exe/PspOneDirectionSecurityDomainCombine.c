/*
 * XREFs of PspOneDirectionSecurityDomainCombine
 * Callers:
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsLookupProcessByProcessId
 *     PspIsParentProcess
 *     PspSynchronizeThreadIsolationDomains
 *     SeCaptureSubjectContextEx
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 */

char __fastcall PspOneDirectionSecurityDomainCombine(__int64 Object)
{
  void *v2; // rcx
  int v3; // eax
  PEPROCESS v4; // rdi
  _GENERIC_MAPPING *v5; // rbx
  __int64 v6; // rax
  signed __int64 v7; // rax
  signed __int32 v9[8]; // [rsp+8h] [rbp-100h] BYREF
  PEPROCESS Process; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE SubjectContext[5]; // [rsp+50h] [rbp-B8h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v13[28]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v13, 0, sizeof(v13));
  v2 = *(void **)(Object + 720);
  Process = 0LL;
  SubjectContext[0] = 0LL;
  v3 = PsLookupProcessByProcessId(v2, &Process);
  if ( v3 < 0 )
  {
    goto LABEL_15;
  }
  v4 = Process;
  LOBYTE(v3) = PspIsParentProcess((__int64)Process, Object);
  if ( !(_BYTE)v3 || (v4[3].ActiveGroupsMask.Masks[1] & 0x40000000000000LL) == 0 )
  {
    goto LABEL_12;
  }
  _InterlockedOr(v9, 0);
  if ( *(int *)(Object + 1872) < 0 )
  {
LABEL_15:
    v4 = Process;
    goto LABEL_12;
  }
  v4 = Process;
  if ( SLODWORD(Process[4].ThreadListHead.Flink) >= 0 )
  {
    v5 = (_GENERIC_MAPPING *)((char *)PsProcessType + 76);
    memset(&SubjectContext[1], 0, 32);
    SeCaptureSubjectContextEx(0LL, Process, (PSECURITY_SUBJECT_CONTEXT)&SubjectContext[1]);
    v3 = SepCreateAccessStateFromSubjectContext(&SubjectContext[1], &PassedAccessState, v13, 40, v5);
    if ( v3 >= 0 )
    {
      if ( ObOpenObjectByPointer(
             (PVOID)Object,
             0x600u,
             &PassedAccessState,
             0,
             (POBJECT_TYPE)PsProcessType,
             0,
             SubjectContext) >= 0 )
      {
        v6 = *(_QWORD *)&v4[4].ProcessLock;
        v4 = Process;
        *(_QWORD *)(Object + 1896) = v6;
        if ( (*(_DWORD *)(Object + 1872) | LODWORD(v4[4].ThreadListHead.Flink)) < 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(Object + 1532), 0x200000u);
          v7 = _InterlockedIncrement64(&PsNextSecurityDomain);
          *(_QWORD *)(Object + 1888) = v7;
          *(_QWORD *)(Object + 1896) = v7;
          PspSynchronizeThreadIsolationDomains(Object);
          v4 = Process;
        }
      }
      LOBYTE(v3) = SeDeleteAccessState((__int64)&PassedAccessState);
      if ( SubjectContext[0] )
      {
        LOBYTE(v3) = ObCloseHandle(SubjectContext[0], 0);
      }
    }
  }
LABEL_12:
  if ( v4 )
  {
    LOBYTE(v3) = ObfDereferenceObject(v4);
  }
  return v3;
}
