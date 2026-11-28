/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ @ 0x1803B3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1803BA00C (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTile *this)
{
  COperationStatusTileProgressTimer::_AlertTimer(*((_QWORD *)this + 20), 0LL);
  return 0LL;
}
