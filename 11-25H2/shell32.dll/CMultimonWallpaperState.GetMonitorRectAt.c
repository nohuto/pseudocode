/*
 * XREFs of ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 * Callers:
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 * Callees:
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::GetMonitorRectAt(HDPA *this, int a2, struct tagRECT *a3)
{
  char v4; // bl
  _QWORD *Ptr; // rax
  __int64 v6; // rcx

  v4 = 0;
  Ptr = DPA_GetPtr(*this, a2);
  if ( Ptr )
  {
    v6 = Ptr[359];
    if ( v6 )
    {
      return (unsigned int)GetMonitorRects(v6, (__int64)a3, 0LL) != 0;
    }
  }
  return v4;
}
