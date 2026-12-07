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
  _BYTE *v14; // rax
  _BYTE *v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  _BYTE *v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  _BYTE v20[1488]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[1488]; // [rsp+660h] [rbp+560h] BYREF

  memset_0(v21, 0, sizeof(v21));
  memset_0(v20, 0, sizeof(v20));
  SepTokenFromAccessInformation(PrimaryTokenInformation, (__int64)v21);
  if ( ClientTokenInformation )
  {
    SepTokenFromAccessInformation(ClientTokenInformation, (__int64)v20);
    v14 = v20;
  }
  else
  {
    v14 = 0LL;
  }
  v16 = 0LL;
  v18 = v21;
  v17 = 0LL;
  v19 = 0LL;
  if ( v14 )
  {
    v16 = v14;
    LODWORD(v17) = *((_DWORD *)v14 + 49);
  }
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           (__int64)&v16,
           1,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
