/*
 * XREFs of ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1801D1F34
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18012E4C0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x1801577A0 (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 */

void __fastcall CWallpaperRenderer::ReleaseResolutionIndependentImageResources(CWallpaperRenderer *this)
{
  int **v1; // rax
  int v3; // ebx
  struct CTranscodedImage *ImageAt; // rax
  CMemoryCachedImage *v5; // rcx

  v1 = (int **)*((_QWORD *)this + 2);
  if ( v1 && *v1 )
  {
    v3 = **v1;
    while ( --v3 >= 0 )
    {
      ImageAt = CMultimonWallpaperState::GetImageAt(*((CMultimonWallpaperState **)this + 2), v3);
      if ( ImageAt && *((_WORD *)ImageAt + 20) )
        CMemoryCachedImage::ReleaseImageResources(ImageAt, 0);
    }
  }
  v5 = (CMemoryCachedImage *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    if ( *((_WORD *)v5 + 20) )
      CMemoryCachedImage::ReleaseImageResources(v5, 0);
  }
}
