/*
 * XREFs of ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FD300
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCFC0 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterlineCaption(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int y)
{
  const WCHAR *lpString; // r12
  int v9; // esi
  COLORREF v10; // ebp
  UINT v11; // r14d
  UINT c; // r13d
  int v13; // edi
  HDC hdc; // r15
  DWORD Layout; // eax
  HGDIOBJ h; // [rsp+80h] [rbp+8h]

  lpString = (const WCHAR *)((char *)this + 1504);
  if ( *((_WORD *)this + 752) )
  {
    if ( *((_BYTE *)this + 64) )
    {
      v9 = SetBkMode(a2->hdc, 1);
      if ( v9 )
      {
        v10 = SetTextColor(a2->hdc, *((_DWORD *)this + 51));
        if ( v10 != -1 )
        {
          v11 = SetTextAlign(a2->hdc, 0xAu);
          if ( v11 != -1 )
          {
            h = SelectObject(a2->hdc, *((HGDIOBJ *)this + 5));
            if ( h )
            {
              c = *((_DWORD *)this + 506);
              v13 = a4 + a3;
              hdc = a2->hdc;
              if ( c )
              {
                Layout = GetLayout(a2->hdc);
                if ( Layout != -1 && (Layout & 1) != 0 )
                  --v13;
              }
              ExtTextOutW(hdc, v13, y, 0, 0LL, lpString, c, 0LL);
              SelectObject(a2->hdc, h);
            }
            SetTextAlign(a2->hdc, v11);
          }
          SetTextColor(a2->hdc, v10);
        }
        SetBkMode(a2->hdc, v9);
      }
    }
  }
}
