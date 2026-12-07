/*
 * XREFs of RtlNewSecurityGrantedAccess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     ZwPrivilegeCheck
 */

NTSTATUS RtlNewSecurityGrantedAccess(
        ACCESS_MASK DesiredAccess,
        PPRIVILEGE_SET NewPrivileges,
        PULONG Length,
        HANDLE TokenHandle,
        PGENERIC_MAPPING GenericMapping,
        PACCESS_MASK RemainingDesiredAccess)
{
  unsigned int v6; // edi
  __int64 v10; // r12
  ACCESS_MASK v11; // ebx
  NTSTATUS v12; // eax
  BOOLEAN v13; // cl
  NTSTATUS result; // eax
  BOOLEAN Result[8]; // [rsp+30h] [rbp-59h] BYREF
  _LUID v16; // [rsp+38h] [rbp-51h]
  ULONG ReturnLength; // [rsp+40h] [rbp-49h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-41h] BYREF
  _OWORD TokenInformation[3]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v20; // [rsp+90h] [rbp+7h]

  v6 = 0;
  Result[0] = 0;
  v20 = 0LL;
  ReturnLength = 0;
  v10 = -5LL;
  if ( TokenHandle )
  {
    v10 = (__int64)TokenHandle;
  }
  memset(TokenInformation, 0, sizeof(TokenInformation));
  NtQueryInformationToken((HANDLE)v10, TokenStatistics, TokenInformation, 0x38u, &ReturnLength);
  if ( (DesiredAccess & 0x80000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericRead;
  }
  if ( (DesiredAccess & 0x40000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericWrite;
  }
  if ( (DesiredAccess & 0x20000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericExecute;
  }
  if ( (DesiredAccess & 0x10000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericAll;
  }
  v11 = DesiredAccess & 0xFFFFFFF;
  *RemainingDesiredAccess = v11;
  if ( (v11 & 0x1000000) != 0 )
  {
    v16 = (_LUID)8LL;
    RequiredPrivileges.Privilege[0].Luid = (_LUID)8LL;
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Control = 1;
    RequiredPrivileges.Privilege[0].Attributes = 0;
    v12 = ZwPrivilegeCheck((HANDLE)v10, &RequiredPrivileges, Result);
    v13 = Result[0];
    if ( (v12 < 0 || !Result[0]) && !Result[0] )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    *RemainingDesiredAccess &= ~0x1000000u;
  }
  else
  {
    v13 = Result[0];
  }
  if ( *Length >= 0x14 )
  {
    NewPrivileges->Control = 0;
    if ( v13 )
    {
      NewPrivileges->PrivilegeCount = 1;
      v6 = 0x80000000;
      v16 = (_LUID)8LL;
    }
    else
    {
      NewPrivileges->PrivilegeCount = 0;
      v16 = 0LL;
    }
    NewPrivileges->Privilege[0].Luid = v16;
    result = 0;
    NewPrivileges->Privilege[0].Attributes = v6;
  }
  else
  {
    *Length = 20;
    return STATUS_BUFFER_TOO_SMALL;
  }
  return result;
}
