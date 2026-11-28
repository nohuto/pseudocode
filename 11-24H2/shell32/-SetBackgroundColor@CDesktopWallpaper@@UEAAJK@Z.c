/*
 * XREFs of ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x1804FF270
 * Callers:
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180501790 (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CECA0 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180501044 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetBackgroundColor(CDesktopWallpaper *this, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 78);
    *v5 |= 2u;
    v5[8] = a2;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 32));
  }
  return v4;
}
