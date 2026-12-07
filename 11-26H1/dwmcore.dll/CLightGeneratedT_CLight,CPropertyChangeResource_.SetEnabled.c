/*
 * XREFs of ?SetEnabled@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLightGeneratedT<CLight,CPropertyChangeResource>::SetEnabled(_BYTE *a1, char a2)
{
  if ( a2 != a1[80] )
  {
    a1[80] = a2;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 304LL))(a1);
  }
  return 0LL;
}
