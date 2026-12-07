/*
 * XREFs of ?GetMonitor@CPerMonitorDesktopThumbnail@@QEAAPEAUHMONITOR__@@XZ
 * Callers:
 *     ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callees:
 *     <none>
 */

HMONITOR __fastcall CPerMonitorDesktopThumbnail::GetMonitor(CPerMonitorDesktopThumbnail *this)
{
  return (HMONITOR)*((_QWORD *)this + 7);
}
