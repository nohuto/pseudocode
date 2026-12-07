/*
 * XREFs of ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 * Callers:
 *     ?CommitState@PingPongState@@AEAA?AW4State@1@PEBW421@@Z
 *     ?PulseEndpoint@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXXZ
 *     ?PulseEndpoint@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall PingPongState::GetState(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int v2; // r8d
  unsigned int v3; // eax

  v1 = *(unsigned int **)(a1 + 136);
  v2 = 16;
  if ( v1 )
  {
    v3 = *v1;
    if ( v3 <= 0x10 )
    {
      return v3;
    }
    else
    {
      _InterlockedExchange(*(volatile __int32 **)(a1 + 136), 16);
    }
  }
  return v2;
}
