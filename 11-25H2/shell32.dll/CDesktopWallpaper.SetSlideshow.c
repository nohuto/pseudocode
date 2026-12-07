/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CFileSource ***this, struct IShellItemArray *a2)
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
    {
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((HWND *)this - 4);
    }
  }
  return (unsigned int)v4;
}
