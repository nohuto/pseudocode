/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18050E440
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180510EA8 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CAC24 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z @ 0x18050E4D0 (-SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180510690 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CModifiedState **this, struct IShellItemArray *a2)
{
  int v4; // ebx

  v4 = -2147024882;
  if ( *((_BYTE *)this + 791) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    v4 = CModifiedState::SetSlideshow(this[90], a2);
    if ( v4 >= 0 )
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(this - 4));
  }
  return (unsigned int)v4;
}
