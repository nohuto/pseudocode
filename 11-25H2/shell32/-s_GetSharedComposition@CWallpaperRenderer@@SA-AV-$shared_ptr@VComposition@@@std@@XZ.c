/*
 * XREFs of ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18021332C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18014696C (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x180504CCC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x18051EFF8 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWallpaperRenderer::s_GetSharedComposition(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rdx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v1 = qword_18075E0B0;
  if ( qword_18075E0B0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_18075E0B0 + 2);
    v1 = qword_18075E0B0;
  }
  *a1 = CWallpaperRenderer::s_sharedComposition;
  result = a1;
  a1[1] = v1;
  return result;
}
