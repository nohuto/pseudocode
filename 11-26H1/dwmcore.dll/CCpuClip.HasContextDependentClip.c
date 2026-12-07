/*
 * XREFs of ?HasContextDependentClip@CCpuClip@@QEBA_NXZ
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCpuClip::HasContextDependentClip(CCpuClip *this)
{
  return *(_QWORD *)this != 0LL;
}
