/*
 * XREFs of ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AFE4 (--1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseCursorHelper *__fastcall SystemSettings::DataModel::CMouseCursorHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        char a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::~CMouseCursorHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
