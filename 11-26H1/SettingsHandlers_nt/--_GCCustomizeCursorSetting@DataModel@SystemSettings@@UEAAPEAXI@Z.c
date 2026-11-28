/*
 * XREFs of ??_GCCustomizeCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AF64 (--1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCustomizeCursorSetting *__fastcall SystemSettings::DataModel::CCustomizeCursorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCustomizeCursorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCustomizeCursorSetting::~CCustomizeCursorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
