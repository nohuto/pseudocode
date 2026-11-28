/*
 * XREFs of ??_GMultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E2A08 (--1MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapBar *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapBar::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapBar *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapBar::~MultiTaskingSnapBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
