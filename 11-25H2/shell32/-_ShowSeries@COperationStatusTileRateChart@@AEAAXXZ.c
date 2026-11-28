/*
 * XREFs of ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803C8C30
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022BCF8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C851C (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_ShowSeries(COperationStatusTileRateChart *this)
{
  unsigned int v2; // r8d
  int v3; // edx

  if ( *((_BYTE *)this + 2030) )
  {
    v2 = *((_DWORD *)this + 50);
    v3 = *((_DWORD *)this + 515);
    *((_BYTE *)this + 2030) = 0;
    COperationStatusTileRateChart::_SetSeriesColors(this, v3, v2);
    SendMessageW(*((HWND *)this + 3), 0x410u, 0LL, 0LL);
  }
}
