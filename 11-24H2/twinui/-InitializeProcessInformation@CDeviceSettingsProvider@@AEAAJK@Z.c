/*
 * XREFs of ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1802DD634
 * Callers:
 *     ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1802DD57C (-Initialize@CDeviceSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::InitializeProcessInformation(CDeviceSettingsProvider *this, DWORD a2)
{
  int Error; // ebx
  HANDLE v4; // rsi
  PSID *v5; // rdi
  signed int LastError; // eax
  signed int v7; // eax
  signed int v8; // eax
  LPWSTR v9; // rax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp+40h] BYREF

  *((_DWORD *)this + 8) = a2;
  Error = 0;
  v4 = OpenProcess(0x400u, 0, a2);
  if ( !v4 )
    Error = ResultFromLastError();
  TokenHandle = 0LL;
  if ( Error >= 0 && !OpenProcessToken(v4, 8u, &TokenHandle) )
    Error = ResultFromLastError();
  v5 = 0LL;
  if ( Error >= 0 )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      || GetLastError() == 122 )
    {
      goto LABEL_12;
    }
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
    if ( Error >= 0 )
    {
LABEL_12:
      if ( TokenInformationLength > 8 )
      {
        v5 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( v5 )
        {
          if ( !GetTokenInformation(
                  TokenHandle,
                  TokenAppContainerSid,
                  v5,
                  TokenInformationLength,
                  &TokenInformationLength) )
          {
            v7 = GetLastError();
            Error = v7;
            if ( v7 > 0 )
              Error = (unsigned __int16)v7 | 0x80070000;
          }
        }
        else
        {
          Error = -2147024882;
        }
      }
      else
      {
        Error = -2147024809;
      }
    }
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  if ( v4 )
    CloseHandle(v4);
  StringSid = 0LL;
  if ( Error >= 0 )
  {
    if ( ConvertSidToStringSidW(*v5, &StringSid) )
      goto LABEL_28;
    v8 = GetLastError();
    Error = v8;
    if ( v8 > 0 )
      Error = (unsigned __int16)v8 | 0x80070000;
    if ( Error >= 0 )
    {
LABEL_28:
      v9 = StringSid;
      if ( !StringSid )
      {
        Error = -2147467261;
LABEL_32:
        if ( v9 )
          LocalFree(v9);
        goto LABEL_34;
      }
      Error = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 3, StringSid);
    }
    v9 = StringSid;
    goto LABEL_32;
  }
LABEL_34:
  if ( v5 )
    LocalFree(v5);
  return (unsigned int)Error;
}
