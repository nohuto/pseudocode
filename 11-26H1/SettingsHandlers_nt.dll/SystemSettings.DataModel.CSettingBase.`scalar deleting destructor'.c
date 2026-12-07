/*
 * XREFs of ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CSettingBase *__fastcall SystemSettings::DataModel::CSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CSettingBase *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  SystemSettings::DataModel::CSettingBase::~CSettingBase(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
