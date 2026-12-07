/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !*((_BYTE *)this + 122) )
    {
      return *((_BYTE *)this + 2029) == 0;
    }
  }
  return result;
}
