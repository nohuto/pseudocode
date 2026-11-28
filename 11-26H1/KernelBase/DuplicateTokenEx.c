/*
 * XREFs of DuplicateTokenEx @ 0x1800D0E20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall DuplicateTokenEx(
        HANDLE hExistingToken,
        DWORD dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpTokenAttributes,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        TOKEN_TYPE TokenType,
        PHANDLE phNewToken)
{
  ULONG v6; // eax
  void *lpSecurityDescriptor; // rcx
  int v9; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v12[4]; // [rsp+60h] [rbp-28h] BYREF

  v6 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v12[2] = 1;
  v12[0] = 12;
  v12[1] = ImpersonationLevel;
  if ( lpTokenAttributes )
  {
    lpSecurityDescriptor = lpTokenAttributes->lpSecurityDescriptor;
    v6 = lpTokenAttributes->bInheritHandle ? 2 : 0;
  }
  else
  {
    lpSecurityDescriptor = 0LL;
  }
  ObjectAttributes.Attributes = v6;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v9 = NtDuplicateToken(hExistingToken, dwDesiredAccess, &ObjectAttributes, 0, TokenType, phNewToken);
  if ( v9 >= 0 )
    return 1;
  BaseSetLastNTError(v9);
  return 0;
}
