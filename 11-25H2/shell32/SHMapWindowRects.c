/*
 * XREFs of SHMapWindowRects @ 0x1801833C8
 * Callers:
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x1802B6458 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180495178 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::operator() @ 0x1804C8444 (_lambda_f60fd054c11727464d2fdf7de7268328_--operator().c)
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
      break;
  }
  return result;
}
