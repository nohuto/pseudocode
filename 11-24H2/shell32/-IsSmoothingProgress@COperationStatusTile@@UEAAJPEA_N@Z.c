/*
 * XREFs of ?IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1800CCFB0
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800CC964 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsSmoothingProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 480);
  return 0LL;
}
