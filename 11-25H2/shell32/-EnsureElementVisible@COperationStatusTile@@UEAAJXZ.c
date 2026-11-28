/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803BCD00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803BCD20 (-EnsureTileVisible@OperationTileElement@@QEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTile::EnsureElementVisible(OperationTileElement **this)
{
  OperationTileElement::EnsureTileVisible(this[16]);
  return 0LL;
}
