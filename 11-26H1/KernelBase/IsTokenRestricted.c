/*
 * XREFs of IsTokenRestricted @ 0x1800E2FF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

BOOL __stdcall IsTokenRestricted(HANDLE TokenHandle)
{
  NTSTATUS v2; // eax
  _DWORD *v3; // rbx
  BOOL v4; // edi
  int v5; // eax
  ULONG TokenInformationLength; // [rsp+48h] [rbp+10h] BYREF

  TokenInformationLength = 0;
  v2 = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, 0LL, 0, &TokenInformationLength);
  if ( v2 == -1073741789 )
  {
    v3 = LocalAlloc(0, TokenInformationLength);
    if ( v3 )
    {
      v4 = 0;
      v5 = NtQueryInformationToken(
             TokenHandle,
             TokenRestrictedSids,
             v3,
             TokenInformationLength,
             &TokenInformationLength);
      if ( v5 < 0 )
        BaseSetLastNTError(v5);
      else
        v4 = *v3 != 0;
      LocalFree(v3);
      return v4;
    }
    else
    {
      RtlSetLastWin32Error(0xEu);
      return 0;
    }
  }
  else
  {
    BaseSetLastNTError(v2);
    return 0;
  }
}
