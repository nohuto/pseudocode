/*
 * XREFs of _SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper_::_1_::catch$2 @ 0x1802DF8E1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046694 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18006CF34 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$PauseAnimationDesktopSpotlightErrorLogging@AEAJAEA_N@PersonalizeSettingsTelemetry@@SAXAEAJAEA_N@Z @ 0x1801F260C (--$PauseAnimationDesktopSpotlightErrorLogging@AEAJAEA_N@PersonalizeSettingsTelemetry@@SAXAEAJAEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xBD,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    a4);
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(v5);
  PersonalizeSettingsTelemetry::PauseAnimationDesktopSpotlightErrorLogging<long &,bool &>(
    (int *)(a2 + 56),
    (char *)(a2 + 48));
  return 0LL;
}
