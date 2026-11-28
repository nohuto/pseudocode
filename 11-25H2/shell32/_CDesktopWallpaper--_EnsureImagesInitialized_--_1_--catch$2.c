/*
 * XREFs of _CDesktopWallpaper::_EnsureImagesInitialized_::_1_::catch$2 @ 0x18060BDCF
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18050AEC4 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn CDesktopWallpaper::_EnsureImagesInitialized_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(*(wil::details::in1diag3 **)(a2 + 104), a2, a3, a4);
}
