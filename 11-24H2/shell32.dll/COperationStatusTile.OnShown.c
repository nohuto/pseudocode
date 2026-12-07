/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 */

__int64 __fastcall COperationStatusTile::OnShown(HWND **this)
{
  COperationStatusTile::_RefreshRateChartIfNeeded(this - 3);
  return 0LL;
}
