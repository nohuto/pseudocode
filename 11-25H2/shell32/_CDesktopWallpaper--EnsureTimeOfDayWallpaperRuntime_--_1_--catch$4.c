/*
 * XREFs of _CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime_::_1_::catch$4 @ 0x18060B7B6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
                           (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                           a4);
  return 0LL;
}
