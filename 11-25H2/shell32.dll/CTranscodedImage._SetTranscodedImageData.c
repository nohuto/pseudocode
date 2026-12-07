/*
 * XREFs of ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 * Callers:
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CTranscodedImage::_SetTranscodedImageData(
        const WCHAR *this,
        const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *pvData)
{
  unsigned int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", this + 566, 8, 3u, pvData, 0x320u);
  if ( v2 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             4149LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v2);
  }
  else
  {
    return 0LL;
  }
}
