/*
 * XREFs of ??1?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 * Callers:
 *     ??1?$CComObject@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@UEAA@XZ
 *     ??1?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 * Callees:
 *     ??1?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
    a1,
    a2,
    a3);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((ATL::CComSafeDeleteCriticalSection *)(a1 + 185));
}
