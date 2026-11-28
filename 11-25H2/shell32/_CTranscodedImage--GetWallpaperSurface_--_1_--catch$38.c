/*
 * XREFs of _CTranscodedImage::GetWallpaperSurface_::_1_::catch$38 @ 0x1806023C3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CCD4C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall CTranscodedImage::GetWallpaperSurface_::_1_::catch_38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 904),
    (void *)0xCB9,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    a4);
  *(_DWORD *)(a2 + 176) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
