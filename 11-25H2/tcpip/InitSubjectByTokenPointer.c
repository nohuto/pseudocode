/*
 * XREFs of InitSubjectByTokenPointer @ 0x14013EEE0
 * Callers:
 *     SrpGetEnterpriseContext @ 0x14013EE94 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x1400F1C30 (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall InitSubjectByTokenPointer(__int64 a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v4; // rdi
  PACCESS_TOKEN ClientToken; // rax

  v3 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(32LL);
  v4 = v3;
  if ( !v3 )
    return 3221225495LL;
  SeCaptureSubjectContext(v3);
  a2[1] = v4;
  ClientToken = v4->ClientToken;
  if ( !v4->ClientToken )
    ClientToken = v4->PrimaryToken;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *a2 = ClientToken;
  return 0LL;
}
