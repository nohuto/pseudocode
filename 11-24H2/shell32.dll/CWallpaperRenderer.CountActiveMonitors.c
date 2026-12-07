/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int **v1; // rdi
  unsigned int v2; // ebx
  int *v4; // rdi
  int v5; // edi
  HDPA *v6; // rcx
  char MonitorRectAt; // al
  unsigned int v8; // ecx
  struct tagRECT v10; // [rsp+20h] [rbp-28h] BYREF

  v1 = (int **)*((_QWORD *)this + 2);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
    {
      v5 = *v4;
      while ( --v5 >= 0 )
      {
        v6 = (HDPA *)*((_QWORD *)this + 2);
        v10 = 0LL;
        MonitorRectAt = CMultimonWallpaperState::GetMonitorRectAt(v6, v5, &v10);
        v8 = v2 + 1;
        if ( !MonitorRectAt )
        {
          v8 = v2;
        }
        v2 = v8;
      }
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
