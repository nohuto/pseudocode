/*
 * XREFs of ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180115AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180115844 (--1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareRegBoolWithFlushSetting *__fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareRegBoolWithFlushSetting::~CShareRegBoolWithFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
