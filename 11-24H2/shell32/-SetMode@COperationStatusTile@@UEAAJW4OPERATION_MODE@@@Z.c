/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1800CBEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1800CBD28 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1800CBEC4 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC4D0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1803BE01C (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  int *v3; // rcx
  COperationStatusTile *v4; // rbx
  unsigned int updated; // edi

  v3 = (int *)(a1 + 168);
  v3[2] = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 2);
  v4 = (COperationStatusTile *)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v4, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate(v4) )
    COperationStatusTile::_NotifyUpdateProgress(v4);
  return updated;
}
