/*
 * XREFs of DuplicateToken @ 0x1800E99D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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

  v3 = 0;
  v7[1] = ImpersonationLevel;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v7[2] = 1;
  v7[0] = 12;
  memset(&ObjectAttributes.RootDirectory, 0, 32);
  ObjectAttributes.SecurityQualityOfService = v7;
  v4 = NtDuplicateToken(ExistingTokenHandle, 0xCu, &ObjectAttributes, 0, TokenImpersonation, DuplicateTokenHandle);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return v3;
}
