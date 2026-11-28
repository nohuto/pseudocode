/*
 * XREFs of ??_EMultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E37F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E2764 (--1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingJointResize *__fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingJointResize::~MultiTaskingJointResize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
