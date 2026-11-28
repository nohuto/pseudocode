/*
 * XREFs of ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1802161D0
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180132BC8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18014E4FC (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800 (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x18050EB88 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWallpaperRenderer::s_GetSharedComposition(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rdx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v1 = qword_180742F90;
  if ( qword_180742F90 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180742F90 + 2);
    v1 = qword_180742F90;
  }
  *a1 = CWallpaperRenderer::s_sharedComposition;
  result = a1;
  a1[1] = v1;
  return result;
}
