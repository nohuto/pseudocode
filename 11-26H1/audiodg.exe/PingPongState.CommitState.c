/*
 * XREFs of ?CommitState@PingPongState@@AEAA?AW4State@1@PEBW421@@Z
 * Callers:
 *     ?GetInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?GetInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXI_K@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXI_K@Z
 * Callees:
 *     ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 */

__int64 __fastcall PingPongState::CommitState(__int64 a1)
{
  unsigned __int32 State; // r9d
  __int64 v2; // r11
  unsigned __int32 v3; // r10d
  __int64 result; // rax

  do
  {
    State = PingPongState::GetState(a1);
    v3 = *(_DWORD *)(v2 + 4LL * State);
  }
  while ( State != _InterlockedCompareExchange(*(volatile signed __int32 **)(a1 + 136), v3, State) );
  result = 16LL;
  if ( State <= 0x10 )
  {
    return v3;
  }
  return result;
}
