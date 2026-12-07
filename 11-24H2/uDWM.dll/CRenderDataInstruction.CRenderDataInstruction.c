/*
 * XREFs of ??0CRenderDataInstruction@@QEAA@XZ
 * Callers:
 *     ??0CDrawBitmapInstruction@@AEAA@XZ
 *     ??0CDrawGeometryInstruction@@AEAA@XZ
 *     ??0CDrawMesh2DInstruction@@AEAA@XZ
 *     ??0CDrawNineGridInstruction@@IEAA@XZ
 *     ??0CDrawTileImageInstruction@@AEAA@XZ
 *     ??0CDrawVisualTreeInstruction@@AEAA@XZ
 *     ??0CPushTransformInstruction@@AEAA@XZ
 *     ??0CRectangleInstruction@@AEAA@XZ
 *     ??0CSolidRectangleInstruction@@AEAA@XZ
 *     ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CRenderDataInstruction *__fastcall CRenderDataInstruction::CRenderDataInstruction(CRenderDataInstruction *this)
{
  CRenderDataInstruction *v1; // rcx
  CRenderDataInstruction *result; // rax

  CBaseObject::CBaseObject(this);
  result = v1;
  *(_QWORD *)v1 = &CRenderDataInstruction::`vftable';
  return result;
}
