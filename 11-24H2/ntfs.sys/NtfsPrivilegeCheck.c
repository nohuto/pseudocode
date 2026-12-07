/*
 * XREFs of NtfsPrivilegeCheck
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsEncryptionKeyCtl
 *     NtfsGlobalCorruptionHandling
 *     NtfsSetReparsePointInternal
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN __fastcall NtfsPrivilegeCheck(int a1, _SECURITY_SUBJECT_CONTEXT *p_SubjectContext, KPROCESSOR_MODE a3)
{
  LUID v3; // rsi
  char v4; // bl
  BOOLEAN result; // al
  BOOLEAN v7; // di
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-50h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-30h] BYREF

  v3 = (LUID)a1;
  v4 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a3 )
  {
    return 1;
  }
  if ( !p_SubjectContext )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v4 = 1;
  }
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Privilege[0].Luid = v3;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  result = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, a3);
  v7 = result;
  if ( v4 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    return v7;
  }
  return result;
}
