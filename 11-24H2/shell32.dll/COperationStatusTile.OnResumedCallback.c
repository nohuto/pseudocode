/*
 * XREFs of ?OnResumedCallback@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 */

__int64 __fastcall COperationStatusTile::OnResumedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 3);
  return 0LL;
}
