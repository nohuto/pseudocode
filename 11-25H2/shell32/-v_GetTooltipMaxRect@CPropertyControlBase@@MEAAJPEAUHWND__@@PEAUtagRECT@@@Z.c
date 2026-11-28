/*
 * XREFs of ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1804BEB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EFC0 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::v_GetTooltipMaxRect(CPropertyControlBase *this, HWND hWnd, LPRECT lprcDst)
{
  unsigned int v6; // edi
  WCHAR *DC; // rax
  HDC v8; // rsi

  v6 = -2147467259;
  if ( hWnd )
  {
    DC = (WCHAR *)GetDC(hWnd);
    v8 = (HDC)DC;
    if ( DC )
    {
      v6 = CPropertyControlBase::_BaseDrawContent(this, DC, lprcDst, 2u, 1);
      ReleaseDC(hWnd, v8);
    }
  }
  return v6;
}
