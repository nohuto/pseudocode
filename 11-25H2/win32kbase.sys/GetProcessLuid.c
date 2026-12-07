/*
 * XREFs of GetProcessLuid
 * Callers:
 *     ?InitPreviousUserString@@YAXXZ
 *     xxxInitProcessInfo
 *     xxxODI_ColorInit
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessLuid(PETHREAD Thread, PLUID AuthenticationId)
{
  _KTHREAD *CurrentThread; // rdi
  PACCESS_TOKEN v4; // rax
  PACCESS_TOKEN v5; // rbx
  _KPROCESS *ThreadProcess; // rax
  unsigned __int32 AuthenticationIdToken; // edi
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp+8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+50h] [rbp+18h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+58h] [rbp+20h] BYREF

  ImpersonationLevel = SecurityAnonymous;
  CopyOnOpen = 0;
  CurrentThread = Thread;
  EffectiveOnly = 0;
  if ( !Thread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  v4 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v5 = v4;
  if ( v4 )
  {
    if ( ImpersonationLevel >= SecurityImpersonation )
    {
LABEL_8:
      AuthenticationIdToken = SeQueryAuthenticationIdToken(v5, AuthenticationId);
      ObfDereferenceObject(v5);
      return AuthenticationIdToken;
    }
    PsDereferenceImpersonationToken(v4);
  }
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  v5 = PsReferencePrimaryToken(ThreadProcess);
  if ( v5 )
  {
    goto LABEL_8;
  }
  return (unsigned __int32)-1073741700;
}
