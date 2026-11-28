/*
 * XREFs of ?_GetImageForPrimaryMonitorWithGlobalFallback@CWallpaperRenderer@@AEBAXPEAPEAVCMemoryCachedImage@@@Z @ 0x1804F8610
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804F6010 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804F5A8C (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 */

void __fastcall CWallpaperRenderer::_GetImageForPrimaryMonitorWithGlobalFallback(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage **a2)
{
  HDPA *v4; // r14
  unsigned int v5; // r15d
  unsigned int i; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v8; // rbp

  *a2 = 0LL;
  v4 = (HDPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( *v4 )
      v5 = *(_DWORD *)*v4;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*v4, i);
      v8 = Ptr;
      if ( Ptr && CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr) )
      {
        *a2 = v8;
        if ( *((_WORD *)v8 + 20) )
          return;
        break;
      }
    }
    *a2 = 0LL;
  }
  *a2 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
}
