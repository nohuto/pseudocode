/*
 * XREFs of ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8B4C
 * Callers:
 *     ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800C8AC0 (--_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C8A4C (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDefaultInputMethodListSetting *__fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDefaultInputMethodListSetting::~CDefaultInputMethodListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
