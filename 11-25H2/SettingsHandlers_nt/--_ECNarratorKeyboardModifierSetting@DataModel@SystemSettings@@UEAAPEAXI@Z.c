/*
 * XREFs of ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1294
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800E1170 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0A80 (--1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorKeyboardModifierSetting::~CNarratorKeyboardModifierSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
