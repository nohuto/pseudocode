/*
 * XREFs of SHMapWindowRects @ 0x18018AE38
 * Callers:
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x1802B4CB8 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180489A08 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 *     _lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator() @ 0x1804BCCD8 (_lambda_5ad991a1a9ed51fdc43983d748e813fc_--operator().c)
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
