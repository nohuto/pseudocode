/*
 * XREFs of ?IsEmpty@CRectanglesShape@@UEBA_NXZ
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?IsEmpty@CShapePtr@@QEBA_NXZ
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CRectanglesShape::IsEmpty(CRectanglesShape *this)
{
  float *v1; // rdx
  __int64 v2; // rax

  v1 = (float *)*((_QWORD *)this + 2);
  v2 = (__int64)(*((_QWORD *)this + 3) - (_QWORD)v1) >> 4;
  return !v2 || v2 == 1 && (v1[2] <= *v1 || v1[3] <= v1[1]);
}
