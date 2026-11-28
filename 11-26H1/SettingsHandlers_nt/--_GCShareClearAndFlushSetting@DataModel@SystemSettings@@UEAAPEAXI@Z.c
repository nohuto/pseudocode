/*
 * XREFs of ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BBED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BBBB8 (--1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareClearAndFlushSetting *__fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareClearAndFlushSetting::~CShareClearAndFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
