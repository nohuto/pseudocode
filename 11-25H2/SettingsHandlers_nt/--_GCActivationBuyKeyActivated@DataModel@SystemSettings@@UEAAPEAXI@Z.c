/*
 * XREFs of ??_GCActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F87F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7778 (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
