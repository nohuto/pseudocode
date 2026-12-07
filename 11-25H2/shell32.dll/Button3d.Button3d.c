/*
 * XREFs of ??0Button3d@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VButton3d@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     <none>
 */

Button3d *__fastcall Button3d::Button3d(Button3d *this)
{
  DirectUI::Button::Button();
  *(_QWORD *)this = &Button3d::`vftable';
  return this;
}
