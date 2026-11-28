/*
 * XREFs of ??_ECFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0A70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C01AC (--1CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyMousePersistentSetting *__fastcall SystemSettings::DataModel::CFindMyMousePersistentSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFindMyMousePersistentSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyMousePersistentSetting::~CFindMyMousePersistentSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
