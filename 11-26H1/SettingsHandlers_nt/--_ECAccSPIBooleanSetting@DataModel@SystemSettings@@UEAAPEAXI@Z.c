/*
 * XREFs of ??_ECAccSPIBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180091830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccSPIBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180091314 (--1CAccSPIBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccSPIBooleanSetting *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccSPIBooleanSetting::~CAccSPIBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
