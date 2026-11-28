/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803B4E60
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803B4E80 (-EnsureTileVisible@OperationTileElement@@QEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTile::EnsureElementVisible(OperationTileElement **this)
{
  OperationTileElement::EnsureTileVisible(this[16]);
  return 0LL;
}
