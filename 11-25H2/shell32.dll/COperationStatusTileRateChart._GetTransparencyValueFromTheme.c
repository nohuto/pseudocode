/*
 * XREFs of ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callees:
 *     __security_check_cookie
 */

HRESULT __fastcall COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
        COperationStatusTileRateChart *this,
        void *a2,
        int a3,
        int a4,
        unsigned __int8 *a5)
{
  HRESULT result; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  pColor = 0;
  *a5 = 0;
  result = GetThemeColor(a2, a3, a4, 2402, &pColor);
  if ( result >= 0 )
  {
    *a5 = -1 - pColor;
  }
  return result;
}
