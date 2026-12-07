/*
 * XREFs of IsRestricted
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall IsRestricted(PETHREAD Thread)
{
  PACCESS_TOKEN v2; // rax
  PACCESS_TOKEN v3; // rdi
  _KPROCESS *ThreadProcess; // rax
  BOOLEAN v5; // bl
  BOOLEAN v7; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  v8 = 0;
  v7 = 0;
  v2 = PsReferenceImpersonationToken(Thread, &v8, &v7, (PSECURITY_IMPERSONATION_LEVEL)&v9);
  v3 = v2;
  if ( v2 )
  {
    if ( v9 >= 2 )
    {
      goto LABEL_3;
    }
    PsDereferenceImpersonationToken(v2);
  }
  ThreadProcess = PsGetThreadProcess(Thread);
  v3 = PsReferencePrimaryToken(ThreadProcess);
LABEL_3:
  v5 = SeTokenIsRestricted(v3);
  ObfDereferenceObject(v3);
  return v5;
}
