/*
 * XREFs of ?OnDisconnectedFromRightSubmix@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::OnDisconnectedFromRightSubmix(
        __int64 a1,
        __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 - 8) + 1344LL) + 64LL), 0xFFFFFFF7);
  _InterlockedExchange((volatile __int32 *)(a1 - 1248), 1);
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, -a2);
}
