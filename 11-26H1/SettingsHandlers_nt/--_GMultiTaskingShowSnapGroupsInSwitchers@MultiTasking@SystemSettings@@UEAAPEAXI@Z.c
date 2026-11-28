/*
 * XREFs of ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E38B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E28F0 (--1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
