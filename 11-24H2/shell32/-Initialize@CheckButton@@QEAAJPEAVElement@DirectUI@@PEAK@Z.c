/*
 * XREFs of ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180191C6C
 * Callers:
 *     ??$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180191B4C (--$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180191BD8 (--$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B2198 (--$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckButton::Initialize(CheckButton *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(this);
  return (unsigned int)v4;
}
