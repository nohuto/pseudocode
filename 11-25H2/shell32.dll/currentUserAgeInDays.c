/*
 * XREFs of currentUserAgeInDays
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall currentUserAgeInDays(__int64 a1)
{
  const char *v2; // r9
  wil::filetime *v3; // rcx
  const char *v4; // r9
  unsigned __int64 system_time; // rax
  unsigned __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-58h]
  DWORD pcbData; // [rsp+48h] [rbp-30h] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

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
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      v2);
  }
  if ( pcbData != 16 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      367LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x5B6,
      v8);
  }
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x172,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      v4);
  }
  system_time = (unsigned __int64)wil::filetime::get_system_time(v3);
  v6 = FileTime.dwLowDateTime + ((unsigned __int64)FileTime.dwHighDateTime << 32);
  if ( system_time < v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      375LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)0x76D,
      v8);
  }
  *(_DWORD *)a1 = (system_time - v6) / 0xC92A69C000LL;
  *(_BYTE *)(a1 + 4) = 1;
  return a1;
}
