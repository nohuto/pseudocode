/*
 * XREFs of ??1CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$11
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$4
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$6
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$9
 *     _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$1
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$1
 *     _CAudioPump::CAudioPump_::_1_::dtor$3
 *     _CAudioPump::CAudioPump_::_1_::dtor$4
 *     _CCrossProcessBaseEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2_::CCrossProcessBaseEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2__::_1_::dtor$0
 *     _CRTThreadManager::CRTThreadManager_::_1_::dtor$2
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0_::CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0__::_1_::dtor$3
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1__::_1_::dtor$0
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1__::_1_::dtor$3
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ATL::CCriticalSection::~CCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
