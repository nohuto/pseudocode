/*
 * XREFs of ??_GCMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D00BC (--1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierVoicesSetting *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::DataModel::CMagnifierVoicesSetting::~CMagnifierVoicesSetting(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
