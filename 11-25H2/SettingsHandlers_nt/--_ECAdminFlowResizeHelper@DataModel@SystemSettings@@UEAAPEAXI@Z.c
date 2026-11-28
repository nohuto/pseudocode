/*
 * XREFs of ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x18014C6F4 (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 */

SystemSettings::DataModel::CAdminFlowResizeHelper *__fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
