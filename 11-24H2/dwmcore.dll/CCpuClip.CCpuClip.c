/*
 * XREFs of ??0CCpuClip@@QEAA@XZ
 * Callers:
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?DrawMesh2D@CRenderData@@CAJPEAVCDrawListEntryBuilder@@PEBVCMeshGeometry2D@@PEAVCRenderingEffect@@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callees:
 *     <none>
 */

CCpuClip *__fastcall CCpuClip::CCpuClip(CCpuClip *this)
{
  CCpuClip *result; // rax

  *(_QWORD *)((char *)this + 92) = 1065353216LL;
  *((_QWORD *)this + 2) = 0LL;
  result = this;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 108) = 0;
  *(_QWORD *)this = 0LL;
  *(_QWORD *)((char *)this + 100) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 1065353216LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 52) = 1065353216LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 1065353216LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_BYTE *)this + 97) &= 0xE9u;
  *((_BYTE *)this + 97) |= 0x29u;
  *((_BYTE *)this + 96) = -86;
  return result;
}
