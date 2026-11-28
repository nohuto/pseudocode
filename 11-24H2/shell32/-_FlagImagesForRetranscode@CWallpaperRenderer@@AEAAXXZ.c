/*
 * XREFs of ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x1804F839C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A9C7C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 */

void __fastcall CWallpaperRenderer::_FlagImagesForRetranscode(CWallpaperRenderer *this)
{
  int **v1; // rbx
  int *v3; // rbx
  int v4; // ebx
  struct CTranscodedImage *ImageAt; // rax
  __int64 v6; // rax

  v1 = (int **)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *v1;
    if ( v3 )
    {
      v4 = *v3;
      while ( --v4 >= 0 )
      {
        ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v4);
        if ( ImageAt && *((_WORD *)ImageAt + 20) )
          *((_BYTE *)ImageAt + 1460) = 1;
      }
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 40) )
      *(_BYTE *)(v6 + 1460) = 1;
  }
}
