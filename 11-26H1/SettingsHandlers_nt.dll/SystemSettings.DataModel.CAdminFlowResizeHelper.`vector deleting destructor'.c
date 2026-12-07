/*
 * XREFs of ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ
 */

SystemSettings::DataModel::CAdminFlowResizeHelper *__fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
