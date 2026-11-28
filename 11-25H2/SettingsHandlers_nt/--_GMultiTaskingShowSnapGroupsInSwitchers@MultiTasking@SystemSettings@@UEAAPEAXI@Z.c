/*
 * XREFs of ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BE70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023AE08 (--1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *__fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::~MultiTaskingShowSnapGroupsInSwitchers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
