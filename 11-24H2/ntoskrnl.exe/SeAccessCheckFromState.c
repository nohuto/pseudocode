/*
 * XREFs of SeAccessCheckFromState
 * Callers:
 *     CmpCheckAdminAccess
 *     EtwpAccessCheckFromState
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SeAccessCheckWithHint
 *     SepTokenFromAccessInformation
 */

BOOLEAN __stdcall SeAccessCheckFromState(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PTOKEN_ACCESS_INFORMATION PrimaryTokenInformation,
        PTOKEN_ACCESS_INFORMATION ClientTokenInformation,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  SECURITY_IMPERSONATION_LEVEL *v14; // rax
  struct _SECURITY_SUBJECT_CONTEXT v16; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[1488]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[1488]; // [rsp+660h] [rbp+560h] BYREF

  memset_0(v18, 0, sizeof(v18));
  memset_0(v17, 0, sizeof(v17));
  SepTokenFromAccessInformation(PrimaryTokenInformation, (__int64)v18);
  if ( ClientTokenInformation )
  {
    SepTokenFromAccessInformation(ClientTokenInformation, (__int64)v17);
    v14 = (SECURITY_IMPERSONATION_LEVEL *)v17;
  }
  else
  {
    v14 = 0LL;
  }
  v16.ClientToken = 0LL;
  v16.PrimaryToken = v18;
  *(_QWORD *)&v16.ImpersonationLevel = 0LL;
  v16.ProcessAuditId = 0LL;
  if ( v14 )
  {
    v16.ClientToken = v14;
    v16.ImpersonationLevel = v14[49];
  }
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           &v16,
           1,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
