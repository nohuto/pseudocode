/*
 * XREFs of ?s_MonitorEnumProc@CBasicWallpaperWindow@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1804F9DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBasicWallpaperWindow::s_MonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  *(_QWORD *)(a4 + 8LL * (unsigned int)(*(_DWORD *)(a4 + 752))++ + 624) = a1;
  return a1 != 0LL;
}
