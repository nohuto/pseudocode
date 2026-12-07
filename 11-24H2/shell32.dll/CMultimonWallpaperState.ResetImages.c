/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     DPA_EnumCallback
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  DPA_EnumCallback(*this, CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 87) = -1;
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", -1);
}
