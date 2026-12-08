/*
 * XREFs of MiIsUserQueryVmCallerTrusted
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SeCaptureSubjectContextEx
 *     SepPrivilegeCheck
 *     SeReleaseSubjectContext
 *     SeTokenIsAdmin
 */

_BOOL8 __fastcall MiIsUserQueryVmCallerTrusted(PETHREAD Thread)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  void *v4; // rbx
  int v5; // r15d
  struct _KPROCESS *v6; // rdx
  PACCESS_TOKEN ClientToken; // rcx
  char v8; // r14
  _BOOL8 v9; // rsi
  struct _KTHREAD *v11; // r14
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  LUID v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+60h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( Thread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = Thread->Process;
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_4;
  }
  v11 = KeGetCurrentThread();
  PspLockThreadSecurityShared((__int64)Thread, (__int64)v11);
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v4 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
    ObfReferenceObjectWithTag(v4, 'trhS');
  }
  else
  {
    v4 = 0LL;
  }
  PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v11);
  if ( v4 )
  {
    v5 = 2;
  }
  else
  {
LABEL_4:
    v4 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x74726853u);
    v5 = 1;
  }
  if ( !SeTokenIsAdmin(v4) )
  {
    v6 = Thread->ApcState.Process;
    v16 = 0;
    v15 = SeProfileSingleProcessPrivilege;
    v13 = 1;
    v14 = 1;
    SeCaptureSubjectContextEx(Thread, v6, &SubjectContext);
    ClientToken = SubjectContext.ClientToken;
    if ( SubjectContext.ClientToken )
    {
      if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
      {
        v8 = 0;
        goto LABEL_9;
      }
    }
    else
    {
      ClientToken = SubjectContext.PrimaryToken;
    }
    v8 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v15, 1u, 1, 1);
LABEL_9:
    SeReleaseSubjectContext(&SubjectContext);
    v9 = v8 != 0;
    goto LABEL_10;
  }
  LODWORD(v9) = 1;
LABEL_10:
  if ( v5 == 1 )
  {
    ObFastDereferenceObject((signed __int64 *)&Thread->Process[1].ActiveProcessors, (ULONG_PTR)v4, 1953654867LL);
  }
  else if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'trhS');
  }
  return v9;
}
