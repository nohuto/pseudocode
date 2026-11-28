/*
 * XREFs of GetTokenInformation @ 0x1800B9FD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  int InformationToken; // eax

  if ( TokenHandle == (HANDLE)-4LL
    && TokenInformationClass == TokenIsAppContainer
    && TokenInformation
    && TokenInformationLength >= 4
    && ReturnLength )
  {
    *(_DWORD *)TokenInformation = (NtCurrentPeb()->BitField & 0x20) != 0;
    *ReturnLength = 4;
    BaseSetLastNTError(0);
    return 1;
  }
  else
  {
    InformationToken = NtQueryInformationToken(
                         TokenHandle,
                         TokenInformationClass,
                         TokenInformation,
                         TokenInformationLength,
                         ReturnLength);
    if ( InformationToken < 0 )
    {
      BaseSetLastNTError(InformationToken);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
