/*
 * XREFs of SHMapWindowRects
 * Callers:
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::operator()
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
    {
      break;
    }
  }
  return result;
}
