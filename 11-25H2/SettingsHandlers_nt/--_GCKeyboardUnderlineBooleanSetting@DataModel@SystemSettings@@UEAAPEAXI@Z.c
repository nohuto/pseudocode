/*
 * XREFs of ??_GCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CA090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C9D40 (--1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
