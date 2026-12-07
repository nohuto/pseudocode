/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  unsigned __int32 v6; // eax
  __int64 v7; // r8
  HKEY v8; // rbx
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  unsigned int phkResulta; // [rsp+20h] [rbp-28h]
  HKEY SystemAppDataKey; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY v15; // [rsp+68h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  SystemAppDataKey = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  hKey = 0LL;
  v4 = RegOpenKeyExW(SystemAppDataKey, L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 176LL, v5, (const char *)v4, phkResult);
  }
  v15 = 0LL;
  v6 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v15);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 179LL, v7, (const char *)v6, phkResulta);
  }
  v8 = v15;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&SystemAppDataKey);
  return v8;
}
