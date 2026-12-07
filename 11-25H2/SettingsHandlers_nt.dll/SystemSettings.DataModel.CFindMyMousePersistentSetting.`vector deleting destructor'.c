/*
 * XREFs of ??_ECFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CFindMyMousePersistentSetting *__fastcall SystemSettings::DataModel::CFindMyMousePersistentSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFindMyMousePersistentSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyMousePersistentSetting::~CFindMyMousePersistentSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
