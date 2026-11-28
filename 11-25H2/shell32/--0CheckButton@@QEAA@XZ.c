/*
 * XREFs of ??0CheckButton@@QEAA@XZ @ 0x18018AFD0
 * Callers:
 *     ??$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18018AE5C (--$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18018AEE8 (--$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B9EB8 (--$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CheckButton *__fastcall CheckButton::CheckButton(CheckButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_QWORD *)this = &CheckButton::`vftable';
  return this;
}
