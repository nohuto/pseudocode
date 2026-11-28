/*
 * XREFs of ImpersonateLoggedOnUser @ 0x1800DFE70
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall ImpersonateLoggedOnUser(HANDLE hToken)
{
  int v2; // eax
  int v3; // ebx
  int TokenInformation; // [rsp+30h] [rbp-9h] BYREF
  HANDLE ThreadInformation; // [rsp+38h] [rbp-1h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+78h] [rbp+3Fh] BYREF
  int v10; // [rsp+80h] [rbp+47h]

  v9 = 0LL;
  v10 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  ThreadInformation = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v2 = NtQueryInformationToken(hToken, TokenType, &TokenInformation, 4u, &ReturnLength);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( TokenInformation != 1 )
  {
    ThreadInformation = hToken;
    v3 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.SecurityQualityOfService = &v9;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = 0x20000000CLL;
  LOWORD(v10) = 1;
  v2 = NtDuplicateToken(hToken, 0xCu, &ObjectAttributes, 0, TokenImpersonation, &ThreadInformation);
  if ( v2 < 0 )
  {
LABEL_9:
    BaseSetLastNTError(v2);
    return 0;
  }
  v3 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  NtClose(ThreadInformation);
LABEL_4:
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
