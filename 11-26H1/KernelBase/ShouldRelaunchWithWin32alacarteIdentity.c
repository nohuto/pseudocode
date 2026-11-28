/*
 * XREFs of ShouldRelaunchWithWin32alacarteIdentity @ 0x18018FD70
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     GetPackageFullNameFromToken @ 0x18000A360 (GetPackageFullNameFromToken.c)
 *     OpenProcessToken @ 0x1800A36D0 (OpenProcessToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800D0C50 (GetApplicationUserModelIdFromToken.c)
 */

_BOOL8 __fastcall ShouldRelaunchWithWin32alacarteIdentity(
        HANDLE ProcessHandle,
        PWSTR applicationUserModelId,
        UINT32 *applicationUserModelIdLength)
{
  BOOL v6; // ebx
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  HANDLE token; // [rsp+48h] [rbp-18h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+50h] [rbp-10h] BYREF
  UINT32 packageFullNameLength; // [rsp+98h] [rbp+38h] BYREF

  TokenHandle = 0LL;
  token = 0LL;
  PkgClaim = 0LL;
  v6 = 0;
  packageFullNameLength = 0;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle)
    && RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL) >= 0
    && (PkgClaim.Flags & 0x10000) != 0
    && !GetApplicationUserModelIdFromToken(TokenHandle, applicationUserModelIdLength, applicationUserModelId)
    && OpenProcessToken(ProcessHandle, 8u, &token) )
  {
    v6 = GetPackageFullNameFromToken(token, &packageFullNameLength, 0LL) == 15700;
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( token )
    NtClose(token);
  return v6;
}
