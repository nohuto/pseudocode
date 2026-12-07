/*
 * XREFs of _CTranscodedImage::GetWallpaperSurface_::_1_::catch$38
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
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
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    a4);
  *(_DWORD *)(a2 + 176) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
