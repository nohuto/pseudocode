/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x180530850
 * Callers:
 *     SHDeleteDataFileForUser @ 0x180530FFC (SHDeleteDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x1805306AC (-_GetTokenHandle@@YAJPEAPEAX@Z.c)
 *     ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x18053073C (-_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z.c)
 */

__int64 __fastcall _TakeDeletePrivilegeOnFile(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  signed int Error; // ebx
  PSID v4; // rdx
  signed int v5; // eax
  DWORD TokenInformationLength; // [rsp+38h] [rbp-9h] BYREF
  HANDLE TokenHandle[2]; // [rsp+40h] [rbp-1h] BYREF
  _OWORD pSecurityDescriptor[2]; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+70h] [rbp+2Fh]
  _TOKEN_PRIVILEGES NewState; // [rsp+78h] [rbp+37h] BYREF

  TokenHandle[0] = 0LL;
  v2 = 0LL;
  Error = _GetTokenHandle(TokenHandle);
  if ( Error < 0 )
    goto LABEL_17;
  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle[0], TokenUser, 0LL, 0, &TokenInformationLength);
  if ( !TokenInformationLength )
    goto LABEL_5;
  v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( !v2 )
  {
    Error = -2147024882;
LABEL_6:
    if ( Error < 0 )
      goto LABEL_17;
    goto LABEL_7;
  }
  if ( !GetTokenInformation(TokenHandle[0], TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
  {
LABEL_5:
    Error = ResultFromKnownLastError();
    goto LABEL_6;
  }
LABEL_7:
  Error = _SetDeletePrivilegeOnFile(lpFileName, *v2);
  if ( Error < 0 )
  {
    Error = 0;
    TokenHandle[1] = (HANDLE)9;
    NewState.Privileges[0].Luid = (LUID)9LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = 2;
    if ( !AdjustTokenPrivileges(TokenHandle[0], 0, &NewState, 0x10u, 0LL, 0LL) )
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v4 = *v2;
      v10 = 0LL;
      memset(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
      if ( SetSecurityDescriptorOwner(pSecurityDescriptor, v4, 0)
        && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
      {
        v5 = _SetDeletePrivilegeOnFile(lpFileName, *v2);
      }
      else
      {
        v5 = ResultFromKnownLastError();
      }
      Error = v5;
    }
  }
LABEL_17:
  if ( TokenHandle[0] )
    CloseHandle(TokenHandle[0]);
  LocalFree(v2);
  return (unsigned int)Error;
}
