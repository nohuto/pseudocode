/*
 * XREFs of ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x1802DE2A8
 * Callers:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1802DE19C (-Initialize@CSyncSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::InitializeProcessInformation(CSyncSettingsProvider *this, DWORD a2)
{
  int Error; // edi
  void *v4; // rbx
  PSID *v5; // rbx
  signed int LastError; // eax
  signed int v7; // eax
  signed int v8; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  HANDLE TokenHandle; // [rsp+70h] [rbp+20h] BYREF
  DWORD TokenInformationLength; // [rsp+78h] [rbp+28h] BYREF
  HANDLE v15; // [rsp+80h] [rbp+30h] BYREF

  *((_DWORD *)this + 8) = a2;
  Error = 0;
  v15 = OpenProcess(0x400u, 0, a2);
  v4 = v15;
  if ( !v15 )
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
  StringSid = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( Error >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v11 = -1LL;
    v12 = -1LL;
    if ( ConvertSidToStringSidW(*v5, &StringSid) )
      goto LABEL_24;
    v8 = GetLastError();
    Error = v8;
    if ( v8 > 0 )
      Error = (unsigned __int16)v8 | 0x80070000;
    if ( Error >= 0 )
    {
LABEL_24:
      if ( StringSid )
        Error = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 3, StringSid);
      else
        Error = -2147467261;
    }
  }
  if ( v5 )
    LocalFree(v5);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v15);
  return (unsigned int)Error;
}
