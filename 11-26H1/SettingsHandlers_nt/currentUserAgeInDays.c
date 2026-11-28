/*
 * XREFs of currentUserAgeInDays @ 0x18019D0D8
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x18019C324 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004768C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall currentUserAgeInDays(__int64 a1)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  __int64 result; // rax
  unsigned int v8; // [rsp+20h] [rbp-68h]
  DWORD v9; // [rsp+40h] [rbp-48h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = a1;
  SystemTime.wYear = 16;
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  v9 = 16;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\LogonStats",
         L"FirstLogonTime",
         8u,
         0LL,
         &SystemTime,
         &v9) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      v2);
  }
  if ( v9 != 16 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      246LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x5B6,
      v8);
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      v3);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = FileTime.dwLowDateTime + ((unsigned __int64)FileTime.dwHighDateTime << 32);
  v6 = (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32) + SystemTimeAsFileTime.dwLowDateTime;
  if ( v6 < v5 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      254LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x76D,
      v8);
  *(_DWORD *)a1 = (v6 - v5) / 0xC92A69C000LL;
  *(_BYTE *)(a1 + 4) = 1;
  result = a1;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x105,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        v4);
      *(_BYTE *)(v12 + 4) = 0;
      result = v12;
      continue;
    }
    break;
  }
  return result;
}
