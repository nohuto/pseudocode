/*
 * XREFs of ?GetMonitorAt@CMultimonWallpaperState@@QEAAPEAUHMONITOR__@@H@Z @ 0x180232034
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1804F72A8 (-UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

HMONITOR __fastcall CMultimonWallpaperState::GetMonitorAt(HDPA *this, int a2)
{
  HMONITOR result; // rax

  result = (HMONITOR)DPA_GetPtr(*this, a2);
  if ( result )
    return (HMONITOR)*((_QWORD *)result + 341);
  return result;
}
