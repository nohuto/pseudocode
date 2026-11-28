/*
 * XREFs of ??0InterruptButton@@QEAA@XZ @ 0x1803B3388
 * Callers:
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B20FC (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B222C (--$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

InterruptButton *__fastcall InterruptButton::InterruptButton(InterruptButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_QWORD *)this = &InterruptButton::`vftable';
  return this;
}
