/*
 * XREFs of ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7198 (--1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *__fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
