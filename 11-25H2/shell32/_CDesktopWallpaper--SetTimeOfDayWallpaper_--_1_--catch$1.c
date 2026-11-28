/*
 * XREFs of _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::catch$1 @ 0x18060BCE8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xDC0,
                           (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                           a4);
  return 0LL;
}
