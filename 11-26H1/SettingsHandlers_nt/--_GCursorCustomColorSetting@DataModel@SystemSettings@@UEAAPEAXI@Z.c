/*
 * XREFs of ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006BA10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B34C (--1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorCustomColorSetting *__fastcall SystemSettings::DataModel::CursorCustomColorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CursorCustomColorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorCustomColorSetting::~CursorCustomColorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
