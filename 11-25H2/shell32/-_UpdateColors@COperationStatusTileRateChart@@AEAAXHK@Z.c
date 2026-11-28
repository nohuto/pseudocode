/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C90F8
 * Callers:
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803C1B60 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x1803C8310 (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x1803C83A0 (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x1803C8424 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180164138 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18018A9E4 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18018AAA4 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18022DE44 (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x1803C3FE0 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C851C (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803C8DD4 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 515) = a2;
  COperationStatusTileRateChart::_SetFrameColor(this, a2, a3);
  COperationStatusTileRateChart::_SetGridlineColor(this, a2, a3);
  COperationStatusTileRateChart::_SetSeriesColors(this, a2, a3);
  if ( *((_BYTE *)this + 2029) )
  {
    *((_DWORD *)this + 514) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
  }
}
