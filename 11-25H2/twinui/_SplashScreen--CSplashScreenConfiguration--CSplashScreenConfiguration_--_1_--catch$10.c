/*
 * XREFs of _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$10 @ 0x1803C376C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011F808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x59,
    (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
    a4);
  return 0LL;
}
