/*
 * XREFs of ??_GCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801095A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ @ 0x1801093D4 (--1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *__fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::~CRestorePCSettingsUserInitiatedIpu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
