/*
 * XREFs of _CAudioPump::CreateInstance_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CAudioPump::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>((__int64 *)(a2 + 48));
}
