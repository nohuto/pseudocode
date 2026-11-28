/*
 * XREFs of ??_GCMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B76E4 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierContrastActiveSetting *__fastcall SystemSettings::DataModel::CMagnifierContrastActiveSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierContrastActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastActiveSetting::~CHighContrastActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
