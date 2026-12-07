/*
 * XREFs of ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ
 * Callers:
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SplashScreen::CSplashScreenConfiguration::GetBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 9) )
  {
    (*(void (__fastcall **)(SplashScreen::CSplashScreenConfiguration *))(*(_QWORD *)this + 40LL))(this);
  }
  if ( !*((_BYTE *)this + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      66LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)0x80070490LL,
      v3);
  }
  return *((unsigned int *)this + 20);
}
