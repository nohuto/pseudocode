/*
 * XREFs of ??_GCActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CActivatedLastProductKeySetting *__fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CActivatedLastProductKeySetting::~CActivatedLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
