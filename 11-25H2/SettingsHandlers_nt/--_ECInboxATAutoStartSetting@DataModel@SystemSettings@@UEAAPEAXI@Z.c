/*
 * XREFs of ??_ECInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF3D4 (--1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATAutoStartSetting::~CInboxATAutoStartSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
