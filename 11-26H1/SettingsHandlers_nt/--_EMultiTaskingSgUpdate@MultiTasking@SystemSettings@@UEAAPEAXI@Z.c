/*
 * XREFs of ??_EMultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E2870 (--1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSgUpdate *__fastcall SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSgUpdate *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSgUpdate::~MultiTaskingSgUpdate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
