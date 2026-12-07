/*
 * XREFs of ?SetIsCenterHollow@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetIsCenterHollow(_BYTE *a1, char a2)
{
  if ( a2 != a1[136] )
  {
    a1[136] = a2;
    (*(void (__fastcall **)(_BYTE *, __int64, _BYTE *))(*(_QWORD *)a1 + 80LL))(a1, 6LL, a1);
  }
  return 0LL;
}
