/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(HDPA **this)
{
  int v2; // edi
  int i; // ebx
  unsigned __int16 *v4; // rsi
  int MonitorDevicePathAt; // eax
  bool v7; // [rsp+60h] [rbp+38h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+48h] BYREF
  unsigned __int16 *v10; // [rsp+78h] [rbp+50h] BYREF

  pv = 0LL;
  v8 = 0;
  v2 = -1;
  for ( i = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v8); i >= 0; ++v2 )
  {
    if ( v2 >= (int)v8 )
    {
      break;
    }
    v4 = 0LL;
    v10 = 0LL;
    v7 = 0;
    if ( v2 >= 0 )
    {
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v10);
      v4 = v10;
      i = MonitorDevicePathAt;
    }
    if ( i >= 0 )
    {
      i = CModifiedState::GetWallpaper(this[94], (char *)v4, (char **)&pv, &v7);
      if ( i >= 0 && v7 )
      {
        CDesktopWallpaper::_SetWallpaper((HWND *)this, (char *)v4, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    CoTaskMemFree(v4);
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this);
  return (unsigned int)i;
}
