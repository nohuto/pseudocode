/*
 * XREFs of ?OnDisconnectedFromRightSubmix@CSpatialCrossProcessServerEndpoint@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint::OnDisconnectedFromRightSubmix(
        CSpatialCrossProcessServerEndpoint *this,
        __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)this - 3) + 64LL), 0xFFFFFFF7);
  _InterlockedExchange((volatile __int32 *)this - 300, 1);
  return (*(__int64 (__fastcall **)(CSpatialCrossProcessServerEndpoint *, __int64))(*(_QWORD *)this + 32LL))(this, -a2);
}
