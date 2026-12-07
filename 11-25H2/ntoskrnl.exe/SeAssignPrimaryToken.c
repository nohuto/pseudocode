/*
 * XREFs of SeAssignPrimaryToken
 * Callers:
 *     PspInitializeProcessSecurity
 * Callees:
 *     ObInitializeFastReference
 *     PsReferenceSiloContext
 *     SeCaptureSubjectContext
 *     SeDeassignPrimaryToken
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditAssignPrimaryToken
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SeAssignPrimaryToken(__int64 a1, _BYTE *a2)
{
  char v4; // al
  PACCESS_TOKEN PrimaryToken; // r9
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v4 = SepAuditingForSubCategory(134, 1);
  v8 = v4;
  if ( dword_140F04E48 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    SepAdtIncorporatePerUserPolicy(0x22u, 1, 0, (__int64)PrimaryToken, &v8);
    SeReleaseSubjectContext(&SubjectContext);
    v4 = v8;
  }
  if ( v4 )
  {
    SepAuditAssignPrimaryToken(a1, (__int64)a2);
  }
  if ( *(_QWORD *)(a1 + 584) )
  {
    SeDeassignPrimaryToken(a1);
  }
  PsReferenceSiloContext(a2);
  a2[204] = 1;
  return ObInitializeFastReference((__int64 *)(a1 + 584), (__int64)a2);
}
