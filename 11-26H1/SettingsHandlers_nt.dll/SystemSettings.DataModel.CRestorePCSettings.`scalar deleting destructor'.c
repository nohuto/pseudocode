/*
 * XREFs of ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CRestorePCSettings *__fastcall SystemSettings::DataModel::CRestorePCSettings::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettings *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
