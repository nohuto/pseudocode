/*
 * XREFs of ?IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsSmoothingProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 480);
  return 0LL;
}
