/*
 * XREFs of ??_GCShareHistoryCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BBF10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BBC40 (--1CShareHistoryCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareHistoryCountSetting *__fastcall SystemSettings::DataModel::CShareHistoryCountSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareHistoryCountSetting::~CShareHistoryCountSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
