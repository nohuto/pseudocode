/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  _DWORD *v3; // rcx
  COperationStatusTile *v4; // rbx
  unsigned int updated; // edi

  v3 = (_DWORD *)(a1 + 168);
  v3[2] = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 2);
  v4 = (COperationStatusTile *)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v4, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate(v4) )
  {
    COperationStatusTile::_NotifyUpdateProgress(v4);
  }
  return updated;
}
