/*
 * XREFs of DuplicateToken @ 0x1800EB7D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  BOOL v3; // ebx
  int v4; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v7[4]; // [rsp+60h] [rbp-20h] BYREF

  memset(&ObjectAttributes.RootDirectory, 0, 32);
  v3 = 1;
  v7[1] = ImpersonationLevel;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.SecurityQualityOfService = v7;
  v7[2] = 1;
  v7[0] = 12;
  v4 = NtDuplicateToken(ExistingTokenHandle, 0xCu, &ObjectAttributes, 0, TokenImpersonation, DuplicateTokenHandle);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  return v3;
}
