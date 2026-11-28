/*
 * XREFs of ??_GCMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079030 (--1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierDisplayCountSetting *__fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierDisplayCountSetting::~CMagnifierDisplayCountSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
