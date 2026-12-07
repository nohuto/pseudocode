/*
 * XREFs of ??_GCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *__fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::~CRestorePCSettingsUserInitiatedIpu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
