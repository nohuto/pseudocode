/*
 * XREFs of ??0CheckButton@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     <none>
 */

CheckButton *__fastcall CheckButton::CheckButton(CheckButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton();
  *(_QWORD *)this = &CheckButton::`vftable';
  return this;
}
