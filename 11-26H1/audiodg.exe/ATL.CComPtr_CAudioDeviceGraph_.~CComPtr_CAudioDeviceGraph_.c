/*
 * XREFs of ??1?$CComPtr@VCAudioDeviceGraph@@@ATL@@QEAA@XZ
 * Callers:
 *     _CSystemAudioDeviceSharedBase::TrackAPOFailureUnhandled_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<CAudioDeviceGraph>::~CComPtr<CAudioDeviceGraph>(__int64 *a1)
{
  return wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>(a1);
}
