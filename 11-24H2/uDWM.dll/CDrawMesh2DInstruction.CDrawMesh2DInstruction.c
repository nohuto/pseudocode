/*
 * XREFs of ??0CDrawMesh2DInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CDrawMesh2DInstruction@@SAJPEAVCGeometry2dGroupProxy@@PEAVCBitmapSourceProxy@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawMesh2DInstruction *__fastcall CDrawMesh2DInstruction::CDrawMesh2DInstruction(CDrawMesh2DInstruction *this)
{
  CDrawMesh2DInstruction *v1; // rcx
  CDrawMesh2DInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawMesh2DInstruction::`vftable';
  return result;
}
