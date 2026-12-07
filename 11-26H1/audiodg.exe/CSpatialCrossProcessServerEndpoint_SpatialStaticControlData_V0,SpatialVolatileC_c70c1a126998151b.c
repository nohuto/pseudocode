/*
 * XREFs of ?OnDisconnectedFromRightSubmix@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::OnDisconnectedFromRightSubmix(
        __int64 a1,
        __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 - 8) + 1312LL) + 64LL), 0xFFFFFFF7);
  _InterlockedExchange((volatile __int32 *)(a1 - 1216), 1);
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, -a2);
}
