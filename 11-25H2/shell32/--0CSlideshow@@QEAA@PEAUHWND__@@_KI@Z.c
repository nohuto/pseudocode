/*
 * XREFs of ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x1805981A8
 * Callers:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805999D0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
CSlideshow *__fastcall CSlideshow::CSlideshow(CSlideshow *this, HWND a2, __int64 a3, int a4)
{
  *(_DWORD *)this = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a3;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 56) = 0;
  *((_DWORD *)this + 15) = a4;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 48) = 257;
  *((_BYTE *)this + 98) = 0;
  if ( (GetSystemMetrics(4096) || GetSystemMetrics(8193)) && !(unsigned int)CSlideshow::s_RemoteWallpaperAllowed() )
    *((_BYTE *)this + 56) |= 8u;
  *((_QWORD *)this + 5) = RegisterPowerSettingNotification(a2, &PowerSettingGuid, 0);
  *((_QWORD *)this + 6) = RegisterPowerSettingNotification(a2, &GUID_SESSION_DISPLAY_STATUS, 0);
  return this;
}
