/*
 * XREFs of _CWallpaperRenderer::_BeginPaintBatch_::_1_::catch$5 @ 0x1805FED66
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::_BeginPaintBatch_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x265A,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    a4);
  return 0LL;
}
