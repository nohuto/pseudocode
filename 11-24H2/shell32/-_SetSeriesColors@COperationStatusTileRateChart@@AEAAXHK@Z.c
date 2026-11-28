/*
 * XREFs of ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C067C
 * Callers:
 *     ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803C0D90 (-_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C1258 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x180191A04 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x180191AD0 (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall COperationStatusTileRateChart::_SetSeriesColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  COLORREF v9; // eax
  void *v10; // rcx
  void *v11; // rdx
  WPARAM v12; // r8
  HWND v13; // rcx
  void *v14; // rdx
  COLORREF v15; // eax
  void *v16; // rcx
  COperationStatusTileRateChart *v17; // rcx
  void *v18; // rdx
  WPARAM v19; // r8
  HWND v20; // rcx
  unsigned __int8 v21[4]; // [rsp+30h] [rbp-49h] BYREF
  COLORREF pColor[3]; // [rsp+34h] [rbp-45h] BYREF
  int lParam; // [rsp+40h] [rbp-39h] BYREF
  LPARAM lParam_4; // [rsp+44h] [rbp-35h] BYREF
  COLORREF v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+A0h] [rbp+27h]
  COLORREF v27; // [rsp+A4h] [rbp+2Bh]

  if ( !*((_BYTE *)this + 2030) )
  {
    memset_0(&lParam_4, 0, 0x64uLL);
    v6 = (void *)*((_QWORD *)this + 183);
    pColor[0] = 0;
    lParam = 3;
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 31, a2, a3, pColor) >= 0 )
    {
      v9 = pColor[0];
      v10 = (void *)*((_QWORD *)this + 183);
      pColor[0] = 0;
      v25 = v9;
      if ( GetThemeColor(v10, 32, a2, 3802, pColor) >= 0 )
      {
        v11 = (void *)*((_QWORD *)this + 183);
        v27 = pColor[0];
        v21[0] = 0;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v11, 32, a2, v21) >= 0 )
        {
          v12 = *((_QWORD *)this + 23);
          v13 = (HWND)*((_QWORD *)this + 3);
          v26 = v21[0];
          SendMessageW(v13, 0x405u, v12, (LPARAM)&lParam);
        }
      }
    }
    v14 = (void *)*((_QWORD *)this + 183);
    pColor[0] = 0;
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v8, v14, 33, a2, a3, pColor) >= 0 )
    {
      v15 = pColor[0];
      v16 = (void *)*((_QWORD *)this + 183);
      pColor[0] = 0;
      v25 = v15;
      if ( GetThemeColor(v16, 34, a2, 3802, pColor) >= 0 )
      {
        v18 = (void *)*((_QWORD *)this + 183);
        v27 = pColor[0];
        v21[0] = 0;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v17, v18, 34, a2, v21) >= 0 )
        {
          v19 = *((_QWORD *)this + 22);
          v20 = (HWND)*((_QWORD *)this + 3);
          v26 = v21[0];
          SendMessageW(v20, 0x405u, v19, (LPARAM)&lParam);
        }
      }
    }
  }
}
