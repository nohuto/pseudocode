/*
 * XREFs of AccessCheckByTypeResultList @ 0x1801810B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultList(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID PrincipalSelfSid,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        PPRIVILEGE_SET PrivilegeSet,
        LPDWORD PrivilegeSetLength,
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList)
{
  int v11; // eax
  __int64 i; // rbx
  NTSTATUS v14; // ecx
  ULONG v15; // eax

  v11 = NtAccessCheckByTypeResultList(
          pSecurityDescriptor,
          PrincipalSelfSid,
          ClientToken,
          DesiredAccess,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          PrivilegeSet,
          PrivilegeSetLength,
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList);
  if ( v11 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < ObjectTypeListLength; i = (unsigned int)(i + 1) )
    {
      v14 = AccessStatusList[i];
      if ( v14 )
        v15 = RtlNtStatusToDosError(v14);
      else
        v15 = 0;
      AccessStatusList[i] = v15;
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v11);
    return 0;
  }
}
