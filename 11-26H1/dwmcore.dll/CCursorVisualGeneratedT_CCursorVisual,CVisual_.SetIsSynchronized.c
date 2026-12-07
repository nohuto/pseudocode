/*
 * XREFs of ?SetIsSynchronized@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?SetIsSynchronized@CCursorState@@QEAAX_N@Z
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetIsSynchronized(__int64 a1, unsigned __int8 a2)
{
  CCursorState *v2; // rcx

  if ( a2 != *(_BYTE *)(a1 + 689) )
  {
    *(_BYTE *)(a1 + 689) = a2;
    v2 = *(CCursorState **)(a1 + 704);
    if ( v2 )
    {
      CCursorState::SetIsSynchronized(v2, a2);
    }
  }
  return 0LL;
}
