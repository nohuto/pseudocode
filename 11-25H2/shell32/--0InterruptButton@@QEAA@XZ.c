/*
 * XREFs of ??0InterruptButton@@QEAA@XZ @ 0x1803BB228
 * Callers:
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B9E1C (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B9F4C (--$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

InterruptButton *__fastcall InterruptButton::InterruptButton(InterruptButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_QWORD *)this = &InterruptButton::`vftable';
  return this;
}
