/*
 * XREFs of ?SetMonitor@CPerMonitorDesktopThumbnail@@QEAAXPEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPerMonitorDesktopThumbnail::SetMonitor(CPerMonitorDesktopThumbnail *this, HMONITOR a2)
{
  *((_QWORD *)this + 7) = a2;
}
