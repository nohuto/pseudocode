/*
 * XREFs of ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1803BF314
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B7D50 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x18014C16C (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18016B408 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BDA34 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1801E6904 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 */

char __fastcall COperationStatusTile::_ProcessDPIChangedEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  char v2; // bl
  __int64 v4; // rdi
  HGDIOBJ *v5; // rsi
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v7) )
    {
      v4 = *((_QWORD *)this + 22);
      COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)v4);
      COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)v4);
      v5 = (HGDIOBJ *)(v4 + 40);
      if ( *(_QWORD *)(v4 + 40) )
      {
        DeleteObject(*v5);
        *v5 = 0LL;
      }
      COperationStatusTileRateChart::GetSystemFont((COperationStatusTileRateChart *)v4, (HFONT *)(v4 + 40));
      COperationStatusTileRateChart::_RefreshCore((HWND *)v4, *(_BYTE *)(v4 + 2029) != 0 ? 2 : 0);
      return 1;
    }
  }
  return v2;
}
