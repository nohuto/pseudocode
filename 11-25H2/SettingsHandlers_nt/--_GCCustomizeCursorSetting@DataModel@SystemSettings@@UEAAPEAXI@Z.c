/*
 * XREFs of ??_GCCustomizeCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C09F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0098 (--1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
