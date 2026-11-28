/*
 * XREFs of ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800206A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180020190 (--1CSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSettingBase *__fastcall SystemSettings::DataModel::CSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CSettingBase::~CSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
