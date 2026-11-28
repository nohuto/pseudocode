/*
 * XREFs of AccessCheck @ 0x1800C72F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheck(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        PPRIVILEGE_SET PrivilegeSet,
        LPDWORD PrivilegeSetLength,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus)
{
  int v8; // eax
  NTSTATUS v10[6]; // [rsp+40h] [rbp-18h] BYREF

  v10[0] = 0;
  v8 = NtAccessCheck(
         pSecurityDescriptor,
         ClientToken,
         DesiredAccess,
         GenericMapping,
         PrivilegeSet,
         PrivilegeSetLength,
         GrantedAccess,
         v10);
  if ( v8 < 0 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  else
  {
    if ( v10[0] < 0 )
    {
      BaseSetLastNTError(v10[0]);
      *AccessStatus = 0;
    }
    else
    {
      *AccessStatus = 1;
    }
    return 1;
  }
}
