/*
 * XREFs of NtDeleteWnfStateName
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteWnfStateName(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // r14
  NTSTATUS v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  char v10; // al
  _BOOL8 v11; // r12
  _KPROCESS *Process; // rax
  int v13; // r13d
  __int64 v14; // r8
  __int64 v15; // r9
  void *Ptr; // rdi
  void *v18; // rdi
  _EX_RUNDOWN_REF *v19; // [rsp+58h] [rbp-A0h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+60h] [rbp-98h] BYREF
  _KPROCESS *v21; // [rsp+68h] [rbp-90h]
  int v22[2]; // [rsp+70h] [rbp-88h] BYREF
  NTSTATUS v23; // [rsp+78h] [rbp-80h]
  unsigned __int64 v24; // [rsp+80h] [rbp-78h] BYREF
  PVOID P; // [rsp+88h] [rbp-70h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-60h] BYREF
  char PreviousMode; // [rsp+108h] [rbp+10h]
  int v29; // [rsp+110h] [rbp+18h]
  NTSTATUS AccessStatus; // [rsp+118h] [rbp+20h] BYREF

  v24 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = 0;
  P = 0LL;
  v2 = 0LL;
  *(_QWORD *)v22 = 0LL;
  v19 = 0LL;
  v3 = ExpCaptureWnfStateName((__int64 *)StateName, &v24, PreviousMode);
  v23 = v3;
  if ( v3 >= 0 )
  {
    v6 = v24;
    v7 = v24 >> 4;
    v8 = (v24 >> 6) & 0xF;
    v26 = v8;
    v9 = (v24 >> 4) & 3;
    if ( ((v24 >> 4) & 3) == 0 )
    {
      v3 = STATUS_INVALID_PARAMETER;
      goto LABEL_21;
    }
    v10 = PreviousMode;
    v11 = PreviousMode == 0;
    if ( (_DWORD)v9 != 3 )
    {
      if ( PreviousMode )
      {
        v3 = ExpWnfLookupPermanentName(v24, (PSECURITY_DESCRIPTOR **)&P);
        if ( v3 < 0 )
        {
          goto LABEL_21;
        }
        v18 = (void *)*((_QWORD *)P + 2);
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        GrantedAccess = 0;
        AccessStatus = 0;
        SeCaptureSubjectContext(&SubjectContext);
        SeAccessCheck(
          v18,
          &SubjectContext,
          0,
          0x10000u,
          0,
          0LL,
          (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
        SeReleaseSubjectContext(&SubjectContext);
        v3 = AccessStatus;
        if ( AccessStatus < 0 )
        {
          goto LABEL_21;
        }
        LODWORD(v11) = 1;
      }
      v3 = ExpWnfDeletePermanentName(v6);
      if ( v3 < 0 )
      {
        goto LABEL_21;
      }
      v29 = 1;
      v8 = v26;
      v10 = PreviousMode;
    }
    if ( v10 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v6 = v24;
    }
    else
    {
      Process = PsInitialSystemProcess;
    }
    v21 = Process;
    if ( (_DWORD)v9 == 3 )
    {
      v3 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v22, (__int64)Process, 0LL, (unsigned int)v8, 0LL);
      v2 = *(_EX_RUNDOWN_REF **)v22;
      if ( v3 < 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v3 = 0;
      v2 = ExpWnfEnumerateScopeInstances(v8, 0LL, v4, v5);
    }
    v13 = v7 & 3;
    while ( v2 )
    {
      v3 = ExpWnfLookupNameInstance((__int64)v2, v6, &v19);
      if ( v3 >= 0 )
      {
        if ( !v11 )
        {
          Ptr = v19[9].Ptr;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          GrantedAccess = 0;
          AccessStatus = 0;
          SeCaptureSubjectContext(&SubjectContext);
          SeAccessCheck(
            Ptr,
            &SubjectContext,
            0,
            0x10000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
          SeReleaseSubjectContext(&SubjectContext);
          v3 = AccessStatus;
          if ( AccessStatus < 0 )
          {
            goto LABEL_21;
          }
          LODWORD(v11) = 1;
        }
        if ( v13 == 3LL && (_KPROCESS *)v19[19].Count != v21 )
        {
          v3 = STATUS_ACCESS_DENIED;
          goto LABEL_21;
        }
        ExpWnfNotifyNameSubscribers((__int64)v19, 16, 1, PreviousMode != 0);
        if ( (unsigned int)ExpWnfDeleteNameInstance((__int64)v2, v19, 1) )
        {
          v19 = 0LL;
        }
        else
        {
          v3 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
      }
      if ( v13 == 3LL )
      {
        break;
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(v19 + 1);
        v19 = 0LL;
      }
      v2 = ExpWnfEnumerateScopeInstances((unsigned int)v26, v2, v14, v15);
    }
    if ( (v6 & 0x400) != 0 )
    {
      ExpWnfDeletePermanentStateData(0LL, v6);
    }
  }
LABEL_21:
  if ( v29 )
  {
    v3 = 0;
  }
  if ( v19 )
  {
    ExReleaseRundownProtection_0(v19 + 1);
  }
  if ( v2 )
  {
    ExReleaseRundownProtection_0(v2 + 1);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  return v3;
}
