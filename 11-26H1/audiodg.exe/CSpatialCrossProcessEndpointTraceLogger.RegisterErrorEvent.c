/*
 * XREFs of ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 * Callers:
 *     ?GetInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?GetInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXI_K@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXI_K@Z
 *     ?ValidateControlData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@AEAAJPEBUSpatialControlData_V0@@@Z
 *     ?ValidateControlData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@AEAAJPEBUSpatialControlData_V1@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(__int64 a1, __int64 a2)
{
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 1;
  return (**(__int64 (__fastcall ***)(__int64, __int64, int *))(a1 + 352))(a1 + 352, a2, v3);
}
