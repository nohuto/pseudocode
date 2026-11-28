/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180395EB8
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1803956F4 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x180395F88 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180396134 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  unsigned int v5; // r8d
  unsigned __int32 v6; // eax
  unsigned int v7; // r8d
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
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xB0, v5, (const char *)v4, phkResult);
  v15 = 0LL;
  v6 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v15);
  if ( v6 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xB3, v7, (const char *)v6, phkResulta);
  v8 = v15;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&SystemAppDataKey);
  return v8;
}
