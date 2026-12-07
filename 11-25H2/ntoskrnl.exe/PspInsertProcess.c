/*
 * XREFs of PspInsertProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     DbgkCopyProcessDebugPort
 *     ObCheckRefTraceProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     PspImplicitAssignProcessToJob
 *     PspInheritSyscallProvider
 *     PspLockProcessListExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspValidateJobAffinityState
 *     SeAuditProcessCreation
 *     SeCaptureSubjectContext
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PspInsertProcess(
        _QWORD *Object,
        __int64 a2,
        int a3,
        int a4,
        HANDLE Handle,
        char a6,
        unsigned __int16 *a7,
        struct _ACCESS_STATE *a8)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v10; // r10
  int v12; // eax
  PVOID v13; // r14
  __int64 Process; // r13
  __int16 v15; // di
  char v16; // al
  int AccessState; // edi
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  char v20; // r14
  PEPROCESS v21; // rdx
  struct _ACCESS_STATE *v22; // rsi
  int v23; // r13d
  __int64 v24; // rcx
  PACCESS_TOKEN PrimaryToken; // r9
  NTSTATUS v27; // eax
  PVOID v28; // [rsp+40h] [rbp-30h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+48h] [rbp-28h] BYREF
  char v30; // [rsp+B0h] [rbp+40h] BYREF
  char v31; // [rsp+B8h] [rbp+48h] BYREF
  int v32; // [rsp+C0h] [rbp+50h]
  int v33; // [rsp+C8h] [rbp+58h]

  v33 = a4;
  v32 = a3;
  CurrentThread = KeGetCurrentThread();
  v10 = Object[96];
  v12 = *((_DWORD *)Object + 116);
  v13 = 0LL;
  v31 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  *(_DWORD *)(v10 + 40) = v12;
  v15 = a4;
  v16 = SepAuditingForSubCategory(134, 1);
  v30 = v16;
  if ( dword_140F04E48 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    SepAdtIncorporatePerUserPolicy(0x22u, 1, 0, (__int64)PrimaryToken, &v30);
    SeReleaseSubjectContext(&SubjectContext);
    v16 = v30;
  }
  if ( v16 )
  {
    SeAuditProcessCreation((PRKPROCESS)Object, a7);
  }
  if ( !a2
    || (!*(_QWORD *)(a2 + 672)
     || (AccessState = PspImplicitAssignProcessToJob(*(PESILO *)(a2 + 672), (unsigned __int64)Object, v15),
         AccessState >= 0))
    && (AccessState = PspInheritSyscallProvider(Object, a2), AccessState >= 0) )
  {
    PspLockProcessListExclusive((__int64)CurrentThread);
    v18 = (_QWORD *)qword_140F068F8;
    v19 = Object + 59;
    if ( *(__int64 **)qword_140F068F8 != &PsActiveProcessHead )
    {
      __fastfail(3u);
    }
    Object[60] = qword_140F068F8;
    *v19 = &PsActiveProcessHead;
    *v18 = v19;
    qword_140F068F8 = (__int64)(Object + 59);
    Object[207] = ++PspProcessSequenceNumber;
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    if ( (*(_DWORD *)(Process + 500) & 8) != 0 )
    {
      AccessState = -1073741558;
    }
    else if ( !Handle
           || (v28 = 0LL,
               v27 = ObReferenceObjectByHandle(
                       Handle,
                       2u,
                       DbgkDebugObjectType,
                       KeGetCurrentThread()->PreviousMode,
                       &v28,
                       0LL),
               v13 = v28,
               AccessState = v27,
               v27 >= 0) )
    {
      AccessState = DbgkCopyProcessDebugPort((PRKPROCESS)Object, Process, v13, &v31);
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      if ( AccessState >= 0 )
      {
        if ( v31 && (v33 & 2) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 125, 2u);
        }
        v20 = 0;
        if ( !a2 || (v21 = PsInitialSystemProcess, (PEPROCESS)a2 != PsInitialSystemProcess) )
        {
          if ( (a6 & 2) != 0 )
          {
            v21 = (PEPROCESS)Object;
            v20 = 1;
          }
          else
          {
            v21 = (PEPROCESS)Process;
          }
        }
        v22 = a8;
        v23 = v32;
        AccessState = SeCreateAccessStateEx(
                        0LL,
                        (__int64)v21,
                        a8,
                        &a8[1].OperationID,
                        v32,
                        (_DWORD *)PsProcessType + 19);
        if ( AccessState >= 0 )
        {
          ObfReferenceObjectWithTag(Object, 'rCsP');
          AccessState = ObInsertObjectEx(Object, v22, v23, 0, v20, 0LL, 0LL);
          if ( AccessState >= 0 )
          {
            ObfDereferenceObjectWithTag(Object, 'rCsP');
            v24 = Object[84];
            if ( !v24 )
            {
              _InterlockedOr((volatile signed __int32 *)Object + 125, 0x4000000u);
LABEL_23:
              ObCheckRefTraceProcess((__int64)Object);
              if ( (a6 & 1) != 0 )
              {
                PspUnlockProcessExclusive((__int64)Object, (__int64)CurrentThread);
              }
              return 0LL;
            }
            AccessState = PspValidateJobAffinityState(v24, (__int64)Object);
            if ( AccessState >= 0 )
            {
              goto LABEL_23;
            }
          }
          SeDeleteAccessState((__int64)v22);
        }
      }
    }
  }
  if ( (a6 & 1) != 0 )
  {
    PspUnlockProcessExclusive((__int64)Object, (__int64)CurrentThread);
  }
  return (unsigned int)AccessState;
}
