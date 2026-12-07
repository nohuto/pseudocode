/*
 * XREFs of _CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xDDB,
                           (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                           a4);
  return 0LL;
}
