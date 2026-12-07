/*
 * XREFs of ?SetTransform@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJPEAVCComponentTransform2D@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetTransform(
        struct CResource **a1,
        struct CResource *a2)
{
  if ( a2 != a1[15] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)a1, a1 + 15, a2);
    (*((void (__fastcall **)(struct CResource **, __int64, struct CResource **))*a1 + 10))(a1, 6LL, a1);
  }
  return 0LL;
}
