/*
 * XREFs of ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z
 */

char __fastcall COperationStatusTile::_ProcessDPIChangedEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  char v2; // bl
  __int64 v4; // rdi
  HGDIOBJ *v5; // rsi
  __int64 (__fastcall *v7)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v7 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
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
