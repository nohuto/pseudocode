/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140011618
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x140010DF0 (LaunchUmfdHostWithVirtualAccount.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  unsigned int v2; // ebx
  signed int LastError; // eax
  DWORD LengthSid; // eax
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-90h] BYREF
  PSID Sid; // [rsp+80h] [rbp-88h] BYREF
  __int128 TokenInformation; // [rsp+88h] [rbp-80h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v11[2]; // [rsp+A8h] [rbp-60h] BYREF
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v13; // [rsp+D4h] [rbp-34h]
  __int64 v14; // [rsp+E0h] [rbp-28h]
  __int64 v15; // [rsp+ECh] [rbp-1Ch]
  __int64 v16; // [rsp+F8h] [rbp-10h]
  __int64 v17; // [rsp+104h] [rbp-4h]
  __int64 v18; // [rsp+110h] [rbp+8h]
  __int64 v19; // [rsp+11Ch] [rbp+14h]
  __int64 v20; // [rsp+128h] [rbp+20h]

  Sid = 0LL;
  TokenHandle = 0LL;
  hObject = 0LL;
  PrivilegesToDelete.Luid.LowPart = 0;
  v2 = 0;
  TokenInformation = 0LL;
  memset_0(&PrivilegesToDelete.Luid.HighPart, 0, 0x68uLL);
  NewState = 0LL;
  memset(v11, 0, 24);
  if ( !(unsigned int)LogonUserExExW(
                        gwszUmfdAccountName,
                        L"Font Driver Host",
                        &pPassword,
                        2LL,
                        4,
                        0LL,
                        &TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
    goto LABEL_2;
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
    goto LABEL_2;
  *(_QWORD *)&TokenInformation = Sid;
  DWORD2(TokenInformation) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
    goto LABEL_2;
  NewState.Privileges[0].Luid = (LUID)30LL;
  *(_QWORD *)&v11[0] = 23LL;
  *(_QWORD *)((char *)v11 + 12) = 33LL;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  DWORD2(v11[0]) = 2;
  DWORD1(v11[1]) = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
    goto LABEL_2;
  PrivilegesToDelete.Luid = (LUID)3LL;
  v13 = 5LL;
  v14 = 12LL;
  v15 = 19LL;
  v16 = 29LL;
  v17 = 34LL;
  v18 = 21LL;
  v19 = 25LL;
  v20 = 36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, &PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
