/*
 * XREFs of ??_GMultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023ACFC (--1MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSAFlyout *__fastcall SystemSettings::MultiTasking::MultiTaskingSAFlyout::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSAFlyout *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSAFlyout::~MultiTaskingSAFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
