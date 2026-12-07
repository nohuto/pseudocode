/*
 * XREFs of ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopWallpaper::_WriteSlideshow(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT SlideshowOptions; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *pv; // [rsp+28h] [rbp-18h] BYREF

  LODWORD(pv) = 0;
  LODWORD(pPStm) = 0;
  SlideshowOptions = CDesktopWallpaper::GetSlideshowOptions(
                       (CDesktopWallpaper *)((char *)this + 32),
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)&pv,
                       (unsigned int *)&pPStm);
  if ( SlideshowOptions >= 0 )
  {
    SlideshowOptions = IStream_Write(a2, &pv, 4u);
    if ( SlideshowOptions >= 0 )
    {
      SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
      if ( SlideshowOptions >= 0 )
      {
        LODWORD(pPStm) = CWallpaperRenderer::GetLastUpdatedIndex((CDesktopWallpaper *)((char *)this + 48));
        SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
        if ( SlideshowOptions >= 0 )
        {
          pv = 0LL;
          SlideshowOptions = CDesktopWallpaper::GetSlideshow((CDesktopWallpaper *)((char *)this + 32), &pv);
          if ( SlideshowOptions >= 0 )
          {
            pPStm = 0LL;
            SlideshowOptions = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, LPPERSISTSTREAM *))pv->lpVtbl->QueryInterface)(
                                 pv,
                                 &GUID_00000109_0000_0000_c000_000000000046,
                                 &pPStm);
            if ( SlideshowOptions >= 0 )
            {
              SlideshowOptions = OleSaveToStream(pPStm, a2);
              ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
            }
            ((void (__fastcall *)(struct IShellItemArray *))pv->lpVtbl->Release)(pv);
          }
        }
      }
    }
  }
  return (unsigned int)SlideshowOptions;
}
