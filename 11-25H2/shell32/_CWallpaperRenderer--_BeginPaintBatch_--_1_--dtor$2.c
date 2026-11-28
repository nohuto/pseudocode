/*
 * XREFs of _CWallpaperRenderer::_BeginPaintBatch_::_1_::dtor$2 @ 0x1805FED39
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1802214BC (--1-$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_BeginPaintBatch_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return winrt::com_ptr<Wallpaper2>::~com_ptr<Wallpaper2>((_QWORD **)(a2 + 32));
  }
  return result;
}
