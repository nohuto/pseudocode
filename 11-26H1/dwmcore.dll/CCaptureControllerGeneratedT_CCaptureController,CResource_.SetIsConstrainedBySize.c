/*
 * XREFs of ?SetIsConstrainedBySize@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetIsConstrainedBySize(
        __int64 a1,
        char a2)
{
  __int64 *v3; // r9
  __int64 *i; // rdx
  __int64 v5; // rcx

  if ( a2 != *(_BYTE *)(a1 + 84) )
  {
    *(_BYTE *)(a1 + 84) = a2;
    v3 = *(__int64 **)(a1 + 168);
    for ( i = *(__int64 **)(a1 + 160); i != v3; ++i )
    {
      v5 = *i;
      *(_BYTE *)(v5 + 2574) = *(_BYTE *)(a1 + 84);
    }
  }
  return 0LL;
}
