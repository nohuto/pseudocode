/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$0
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$0
 *     _CAudioPump::CAudioPump_::_1_::dtor$0
 *     _CAudioPumpDspManager::CAudioPumpDspManager_::_1_::dtor$0
 *     _CCrossProcessServerInputEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2_::CCrossProcessServerInputEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2__::_1_::dtor$0
 *     _CCrossProcessServerOutputEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2_::CCrossProcessServerOutputEndpoint_StaticControlData_V2_VolatileControlData_V0_ControlData_V2__::_1_::dtor$0
 *     _CSpatialCrossProcessServerInputEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0_::CSpatialCrossProcessServerInputEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0__::_1_::dtor$0
 *     _CSpatialCrossProcessServerInputEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::CSpatialCrossProcessServerInputEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1__::_1_::dtor$0
 * Callees:
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(
        __int64 a1)
{
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((ATL::CComSafeDeleteCriticalSection *)(a1 + 8));
}
