/*
 * XREFs of ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010CAA0
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z @ 0x18010CA40 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010CA18 (--1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *__fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::~CDirectAccessCollectAndEmailLogsSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
