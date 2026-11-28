/*
 * XREFs of NtfsPrivilegeCheck @ 0x1401E8300
 * Callers:
 *     NtfsEncryptionKeyCtl @ 0x1400D7E2C (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1400D8760 (NtfsGlobalCorruptionHandling.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsPrivilegeCheck(int a1, struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext, KPROCESSOR_MODE a3)
{
  LUID v3; // rsi
  char v4; // bl
  BOOLEAN result; // al
  BOOLEAN v7; // di
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-50h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-30h] BYREF

  v3 = (LUID)a1;
  v4 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !a3 )
    return 1;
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
