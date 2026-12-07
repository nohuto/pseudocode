/*
 * XREFs of SeAccessCheckFromStateEx
 * Callers:
 *     <none>
 * Callees:
 *     SeAccessCheckWithHint
 */

BOOLEAN SeAccessCheckFromStateEx(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_TOKEN PrimaryToken,
        PACCESS_TOKEN ClientToken,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  int v10; // eax
  PACCESS_TOKEN v12; // [rsp+60h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp-20h]
  PACCESS_TOKEN v14; // [rsp+70h] [rbp-18h]
  __int64 v15; // [rsp+78h] [rbp-10h]

  v14 = PrimaryToken;
  v12 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  if ( ClientToken )
  {
    v10 = *((_DWORD *)ClientToken + 49);
    v12 = ClientToken;
    LODWORD(v13) = v10;
  }
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           (__int64)&v12,
           1,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
