/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::SetLastUpdatedIndex(CWallpaperRenderer *this, int a2)
{
  __int64 v4; // rax
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CWallpaperRenderer::SetLastUpdatedIndex");
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 348) = a2;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
}
