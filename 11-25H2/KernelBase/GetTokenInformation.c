/*
 * XREFs of GetTokenInformation @ 0x18001B7A0
 * Callers:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB6C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180082A2C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1801565B4 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017691C (-_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
    *(_DWORD *)TokenInformation = (NtCurrentPeb()->BitField >> 5) & 1;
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
