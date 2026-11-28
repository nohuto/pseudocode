/*
 * XREFs of IsTokenRestricted @ 0x1800E1840
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsTokenRestricted(HANDLE TokenHandle)
{
  BOOL v1; // ebx
  NTSTATUS v3; // eax
  _DWORD *v4; // rdi
  int v5; // eax
  ULONG TokenInformationLength; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  TokenInformationLength = 0;
  v3 = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, 0LL, 0, &TokenInformationLength);
  if ( v3 == -1073741789 )
  {
    v4 = LocalAlloc(0, TokenInformationLength);
    if ( v4 )
    {
      v5 = NtQueryInformationToken(
             TokenHandle,
             TokenRestrictedSids,
             v4,
             TokenInformationLength,
             &TokenInformationLength);
      if ( v5 < 0 )
        BaseSetLastNTError(v5);
      else
        LOBYTE(v1) = *v4 != 0;
      LocalFree(v4);
      return v1;
    }
    else
    {
      RtlSetLastWin32Error(0xEu);
      return 0;
    }
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
