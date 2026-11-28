/*
 * XREFs of ??_GCPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F8178 (--1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProUpgradeMessage *__fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage::~CPCSystemProUpgradeMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
