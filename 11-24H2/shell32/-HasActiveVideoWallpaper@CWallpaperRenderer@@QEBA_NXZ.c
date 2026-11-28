/*
 * XREFs of ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ @ 0x1804F5854
 * Callers:
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x1804FE580 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 * Callees:
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 */

bool __fastcall CWallpaperRenderer::HasActiveVideoWallpaper(CWallpaperRenderer *this)
{
  int i; // ebx
  _DWORD *v3; // rax
  int v4; // ecx
  struct CTranscodedImage *ImageAt; // rax
  __int64 v6; // rax

  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v3 = (_DWORD *)**((_QWORD **)this + 2);
      v4 = v3 ? *v3 : 0;
      if ( i >= v4 )
        break;
      ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i);
      if ( ImageAt && *((_BYTE *)ImageAt + 1564) )
      {
        LOBYTE(v6) = 1;
        return v6;
      }
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
    LOBYTE(v6) = *(_BYTE *)(v6 + 1564) != 0;
  return v6;
}
