/*
 * XREFs of currentUserAgeInDays @ 0x1801F7118
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x1801F63EC (LogDesktopBackgroundInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180091F50 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180091F6C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F6EFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpap.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall currentUserAgeInDays(__int64 a1)
{
  const char *v2; // r9
  const char *v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  DWORD pcbData; // [rsp+40h] [rbp-48h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  SystemTime.wYear = 16;
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  pcbData = 16;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\LogonStats",
         L"FirstLogonTime",
         8u,
         0LL,
         &SystemTime,
         &pcbData) )
  {
    wil::details::in1diag3::Throw_GetLastError(retaddr, (void *)0x16E, (int)"shell\\inc\\DesktopSpotlightCommon.h", v2);
  }
  if ( pcbData != 16 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      367LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x5B6,
      v7);
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    wil::details::in1diag3::Throw_GetLastError(retaddr, (void *)0x172, (int)"shell\\inc\\DesktopSpotlightCommon.h", v3);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = FileTime.dwLowDateTime + ((unsigned __int64)FileTime.dwHighDateTime << 32);
  v5 = (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32) + SystemTimeAsFileTime.dwLowDateTime;
  if ( v5 < v4 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      375LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x76D,
      v7);
  *(_DWORD *)a1 = (v5 - v4) / 0xC92A69C000LL;
  *(_BYTE *)(a1 + 4) = 1;
  return a1;
}
