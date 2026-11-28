/*
 * XREFs of _CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker_::_1_::catch$1 @ 0x1805F4497
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027054C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 2808),
                           (void *)0xC3C,
                           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           a4);
  return 0LL;
}
