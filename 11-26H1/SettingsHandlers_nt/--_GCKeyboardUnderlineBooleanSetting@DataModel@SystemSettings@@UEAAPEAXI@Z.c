/*
 * XREFs of ??_GCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800740F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180073D9C (--1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *__fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::~CKeyboardUnderlineBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
