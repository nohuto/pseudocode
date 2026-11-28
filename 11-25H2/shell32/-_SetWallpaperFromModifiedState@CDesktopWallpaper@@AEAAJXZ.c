/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x18017EF40 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1801C1C40 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18050BFEC (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180511E00 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180512030 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(HDPA **this)
{
  signed int v2; // edi
  bool v3; // dl
  int i; // ebx
  unsigned int v5; // r9d
  unsigned __int16 *v6; // rsi
  int MonitorDevicePathAt; // eax
  bool v9; // [rsp+60h] [rbp+38h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+48h] BYREF
  unsigned __int16 *v12; // [rsp+78h] [rbp+50h] BYREF

  pv = 0LL;
  v10 = 0;
  v2 = -1;
  for ( i = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v10); i >= 0; ++v2 )
  {
    if ( v2 >= (int)v10 )
      break;
    v6 = 0LL;
    v12 = 0LL;
    v9 = 0;
    if ( v2 >= 0 )
    {
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v12,
                              v5);
      v6 = v12;
      i = MonitorDevicePathAt;
    }
    if ( i >= 0 )
    {
      i = CModifiedState::GetWallpaper(this[94], (char *)v6, (char **)&pv, &v9);
      if ( i >= 0 && v9 )
      {
        CDesktopWallpaper::_SetWallpaper((HWND *)this, (char *)v6, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    CoTaskMemFree(v6);
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this, v3);
  return (unsigned int)i;
}
