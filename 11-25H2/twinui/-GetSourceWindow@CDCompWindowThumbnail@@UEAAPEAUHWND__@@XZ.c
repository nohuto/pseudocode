/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x1801C59A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return (HWND)*((_QWORD *)this + 72);
}
