/*
 * XREFs of HMSDCheck
 * Callers:
 *     HMValidateHandleWithDescriptor
 * Callees:
 *     _HMPkheFromObjectWorker
 *     HMValidateHandleNoSecure
 */

_BOOL8 __fastcall HMSDCheck(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  ACCESS_MASK v4; // ebp
  int v5; // ebx
  BOOL v6; // edi
  __int64 UserSessionState; // r14
  int *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-40h] BYREF
  NTSTATUS AccessStatus; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned __int8)a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v4 = a3;
  v5 = a1;
  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  SeCaptureSubjectContext(&SubjectContext);
  v8 = (int *)HMValidateHandleNoSecure(v5, v3);
  if ( v8 )
  {
    GrantedAccess = 0;
    AccessStatus = 0;
    v11 = HMPkheFromObjectWorker(v8, v9, v10);
    v6 = SeAccessCheck(
           *(PSECURITY_DESCRIPTOR *)(v11 + 24),
           &SubjectContext,
           0,
           v4,
           0,
           0LL,
           (PGENERIC_MAPPING)(UserSessionState + 16LL * v3 + 43768),
           1,
           &GrantedAccess,
           &AccessStatus) != 0;
  }
  SeReleaseSubjectContext(&SubjectContext);
  return v6;
}
