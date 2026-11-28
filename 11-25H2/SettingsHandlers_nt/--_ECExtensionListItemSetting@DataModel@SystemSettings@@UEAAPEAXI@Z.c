/*
 * XREFs of ??_ECExtensionListItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801159A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801155C4 (--1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExtensionListItemSetting *__fastcall SystemSettings::DataModel::CExtensionListItemSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting::~CExtensionListItemSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
