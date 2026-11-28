/*
 * XREFs of _CDesktopWallpaper::SetSpotlightCollection_::_1_::catch$12 @ 0x18060BC99
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1560),
    (void *)0xBD5,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    a4);
  return 0LL;
}
