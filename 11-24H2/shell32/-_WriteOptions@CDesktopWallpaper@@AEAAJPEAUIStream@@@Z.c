/*
 * XREFs of ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180502D68
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804FEDF0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022E810 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804FC8E0 (-GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 */

int __fastcall CDesktopWallpaper::_WriteOptions(CDesktopWallpaper *this, struct IStream *a2)
{
  CDesktopWallpaper *v2; // rdi
  int result; // eax
  unsigned int pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0;
  v2 = (CDesktopWallpaper *)((char *)this + 32);
  result = CDesktopWallpaper::GetPosition(
             (CDesktopWallpaper *)((char *)this + 32),
             (enum DESKTOP_WALLPAPER_POSITION *)&pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      pv = 0;
      result = CDesktopWallpaper::GetBackgroundColor(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(a2, &pv, 4u);
    }
  }
  return result;
}
