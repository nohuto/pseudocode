/*
 * XREFs of ??_GCActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
