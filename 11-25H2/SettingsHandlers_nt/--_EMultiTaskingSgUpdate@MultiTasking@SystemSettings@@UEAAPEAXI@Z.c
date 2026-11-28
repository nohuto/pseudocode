/*
 * XREFs of ??_EMultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BE30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023AD88 (--1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
