/*
 * XREFs of ??0Button3d@@QEAA@XZ @ 0x1801AA1D0
 * Callers:
 *     ??$CreateAndInit@VButton3d@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801AA13C (--$CreateAndInit@VButton3d@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801DB0D4 (--$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18037331C (--$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

Button3d *__fastcall Button3d::Button3d(Button3d *this)
{
  DirectUI::Button::Button(this);
  *(_QWORD *)this = &Button3d::`vftable';
  return this;
}
