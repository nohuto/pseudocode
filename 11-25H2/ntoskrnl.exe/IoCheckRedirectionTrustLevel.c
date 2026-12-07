/*
 * XREFs of IoCheckRedirectionTrustLevel
 * Callers:
 *     <none>
 * Callees:
 *     EtwTimLogRedirectionTrustPolicy
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeTokenGetRedirectionTrustPolicy
 */

__int64 __fastcall IoCheckRedirectionTrustLevel(
        int a1,
        char a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        int a4,
        void *a5)
{
  int v5; // r14d
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rsi
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *PrimaryToken; // rbx
  int v12; // ebp
  int v13; // ebx
  int v14; // ebp
  bool v15; // bl
  bool v16; // al
  BOOLEAN AuditOnly[8]; // [rsp+30h] [rbp-48h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-40h] BYREF
  BOOLEAN Enforced; // [rsp+88h] [rbp+10h] BYREF

  v5 = 1;
  Enforced = 1;
  AuditOnly[0] = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a2 || (a4 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    p_SubjectContext = a3;
  }
  else
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
  }
  CurrentThread = KeGetCurrentThread();
  PrimaryToken = (PERESOURCE *)p_SubjectContext->PrimaryToken;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
  v12 = *((_DWORD *)PrimaryToken + 50);
  ExReleaseResourceLite(PrimaryToken[6]);
  KeLeaveCriticalRegion();
  v13 = v12 & 0x400000;
  v14 = v12 & 0x800000;
  if ( p_SubjectContext->ClientToken && p_SubjectContext->ImpersonationLevel >= SecurityImpersonation )
  {
    SeTokenGetRedirectionTrustPolicy(p_SubjectContext->ClientToken, &Enforced, AuditOnly);
    v5 = 2;
  }
  if ( !a3 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  v15 = v13 && Enforced;
  v16 = v14 && AuditOnly[0];
  if ( (v15 || v16)
    && (EtwTimLogRedirectionTrustPolicy(
          v15 + 1,
          (const EVENT_DESCRIPTOR *)KeGetCurrentThread()->ApcState.Process,
          a1,
          a5,
          v5 == 2),
        v15) )
  {
    return 3221226684LL;
  }
  else
  {
    return 0LL;
  }
}
