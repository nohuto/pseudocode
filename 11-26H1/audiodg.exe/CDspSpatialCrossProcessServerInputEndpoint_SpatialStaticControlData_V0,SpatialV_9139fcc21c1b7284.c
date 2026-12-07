/*
 * XREFs of ??1?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 * Callers:
 *     ??1?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@UEAA@XZ
 *     ??_E?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??1CDspCrossProcessServerEndpoint@@QEAA@XZ
 */

void __fastcall CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        _QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  CDspCrossProcessServerEndpoint::~CDspCrossProcessServerEndpoint((CDspCrossProcessServerEndpoint *)(a1 + 195));
  CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
    a1,
    v2,
    v3);
}
