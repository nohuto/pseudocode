/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x180395F88
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180395EB8 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133488 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z @ 0x180395650 (--$_Reallocate@$0A@@-$vector@GV-$allocator@G@std@@@std@@AEAAXAEA_K@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180396134 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=5
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  const char *v3; // r9
  signed int Error; // ebx
  __int64 v5; // rbx
  const char *v6; // r9
  unsigned __int32 v7; // eax
  unsigned int v8; // r8d
  HKEY v9; // rsi
  int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-38h] BYREF
  char v15; // [rsp+48h] [rbp-28h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v19; // [rsp+90h] [rbp+20h] BYREF
  HKEY v20; // [rsp+A0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+38h] BYREF

  v19 = this;
  v2 = OpenStateExplicit(-4LL, a2);
  v13 = v2;
  if ( !v2 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x62,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v3);
  v14[1] = (__int64)&v13;
  v15 = 1;
  LODWORD(v19) = 0;
  if ( (unsigned int)GetSystemAppDataKey(v2, 0LL, 0LL, &v19) )
  {
    Error = -2147418113;
  }
  else
  {
    Error = 0;
    if ( GetLastError() != 122 )
      Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6F,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error,
      phkResult);
  *(_OWORD *)lpSubKey = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v14[0] = (unsigned int)v19;
  if ( (_DWORD)v19 )
  {
    std::vector<unsigned short>::_Reallocate<0>((__int64)lpSubKey, v14);
    v5 = v17;
  }
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v13, &hKey, lpSubKey[0], &v19) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x77,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v6);
  v20 = 0LL;
  v7 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x20019u, &v20);
  if ( v7 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x7B, v8, (const char *)v7, phkResulta);
  v9 = v20;
  v20 = 0LL;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v20);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  if ( lpSubKey[0] )
    std::_Deallocate<16,0>(
      (void *)lpSubKey[0],
      (struct std::nothrow_t *)(2 * ((signed __int64)(v5 - (unsigned __int64)lpSubKey[0]) >> 1)));
  CloseState(v13);
  return v9;
}
