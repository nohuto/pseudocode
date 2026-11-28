/*
 * XREFs of ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801B81D8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x180504CCC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTranscodedImage::_SetTranscodedImageData(
        const WCHAR *this,
        const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *pvData,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", this + 566, 8, 3u, pvData, 0x320u);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1035,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v5,
             a5);
  else
    return 0;
}
