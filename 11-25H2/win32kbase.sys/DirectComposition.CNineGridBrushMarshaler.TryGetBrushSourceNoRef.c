/*
 * XREFs of ?TryGetBrushSourceNoRef@CNineGridBrushMarshaler@DirectComposition@@MEBA_NIPEAPEAVCBrushMarshaler@2@@Z
 * Callers:
 *     ?CheckForCycle@CBrushMarshaler@DirectComposition@@AEAA_NPEAV12@@Z
 *     ?SetBrushPropertyHelper@CBrushMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAVCResourceMarshaler@2@W4MIL_RESOURCE_TYPE@@KPEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CNineGridBrushMarshaler::TryGetBrushSourceNoRef(
        DirectComposition::CNineGridBrushMarshaler *this,
        int a2,
        struct DirectComposition::CBrushMarshaler **a3)
{
  if ( a2 )
  {
    *a3 = 0LL;
    return 0;
  }
  else
  {
    *a3 = (struct DirectComposition::CBrushMarshaler *)*((_QWORD *)this + 9);
    return 1;
  }
}
