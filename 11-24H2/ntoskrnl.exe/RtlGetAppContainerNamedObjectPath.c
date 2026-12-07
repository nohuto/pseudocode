/*
 * XREFs of RtlGetAppContainerNamedObjectPath
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     NtQueryInformationToken
 *     RtlEqualSid
 *     RtlpGetTokenNamedObjectPath
 */

NTSTATUS RtlGetAppContainerNamedObjectPath(
        HANDLE TokenHandle,
        PSID AppContainerSid,
        BOOLEAN RelativePath,
        PUNICODE_STRING ObjectPath)
{
  NTSTATUS result; // eax
  char v9; // r14
  char v10; // si
  char v11; // r8
  int v12; // [rsp+38h] [rbp-99h] BYREF
  int TokenInformation; // [rsp+3Ch] [rbp-95h] BYREF
  __int64 v14; // [rsp+40h] [rbp-91h] BYREF
  PSID Sid2[12]; // [rsp+48h] [rbp-89h] BYREF
  PSID Sid1[12]; // [rsp+A8h] [rbp-29h] BYREF
  ULONG ReturnLength; // [rsp+150h] [rbp+7Fh] BYREF

  v12 = 0;
  ReturnLength = 0;
  memset_0(Sid2, 0, 0x58uLL);
  memset_0(Sid1, 0, 0x58uLL);
  if ( !ObjectPath )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( TokenHandle && AppContainerSid )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  LODWORD(v14) = 0;
  v9 = 0;
  TokenInformation = 0;
  if ( AppContainerSid )
  {
    TokenHandle = (HANDLE)-4LL;
    v10 = 0;
  }
  else
  {
    v10 = 1;
    if ( !TokenHandle )
    {
      TokenHandle = (HANDLE)-6LL;
    }
    v12 = 0;
    result = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v12, 4u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    if ( !v12 )
    {
      result = 0;
      *ObjectPath = 0LL;
      return result;
    }
  }
  if ( !RelativePath || (v9 = 1, !v10) )
  {
LABEL_24:
    v11 = (RelativePath != 0 ? 13 : 8) | 2;
    if ( !v9 )
    {
      v11 = RelativePath != 0 ? 13 : 8;
    }
    return RtlpGetTokenNamedObjectPath(TokenHandle, AppContainerSid, v11, ObjectPath);
  }
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenPrivateNameSpace,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( !TokenInformation )
  {
    v9 = 0;
    goto LABEL_24;
  }
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v14, 4u, &ReturnLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( !(_DWORD)v14 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Sid2, 0x58u, &ReturnLength);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenUser, Sid1, 0x58u, &ReturnLength);
    if ( result >= 0 )
    {
      if ( !RtlEqualSid(Sid1[0], Sid2[0]) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      goto LABEL_24;
    }
  }
  return result;
}
