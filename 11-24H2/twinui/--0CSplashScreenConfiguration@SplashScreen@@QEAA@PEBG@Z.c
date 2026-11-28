/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180396414
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180346930 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x180348F70 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA0C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180396AF0 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180396BD8 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenConfiguration *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        char *a2)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rsi
  HKEY *v4; // rdi
  unsigned int *v5; // r15
  unsigned int *v6; // r12
  int v7; // eax
  SplashScreen::CSplashScreenConfiguration *v8; // rcx
  HKEY RegKeyForInboxApp; // r14
  const char *v10; // r9
  HKEY *v12; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int *v20; // [rsp+90h] [rbp+18h]

  v3 = this;
  *(_QWORD *)this = &SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_WORD *)this + 4) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *((_OWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 7LL;
  *((_WORD *)this + 24) = 0;
  v4 = (HKEY *)((char *)this + 88);
  v12 = (HKEY *)((char *)this + 88);
  *((_QWORD *)this + 11) = 0LL;
  v5 = (unsigned int *)((char *)this + 96);
  v6 = (unsigned int *)((char *)this + 96);
  v20 = (unsigned int *)((char *)this + 96);
  *((_DWORD *)this + 24) = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v7 = ParseAppUserModelId(a2, (LPVOID *)&v14, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)v7,
      (int)v12);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
                          retaddr,
                          (const unsigned __int16 *)a2,
                          v14);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
                            v8,
                            (const unsigned __int16 *)a2,
                            v14);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v4);
    *v4 = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v10);
    v3 = this;
    v6 = v20;
    v5 = v20;
    v4 = v12;
  }
  if ( !*v4 || SHRegGetDWORD(*v4, 0LL, L"Orientation", v6) < 0 )
    *v5 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
