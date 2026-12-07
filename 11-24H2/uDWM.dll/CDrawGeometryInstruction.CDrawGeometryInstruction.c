/*
 * XREFs of ??0CDrawGeometryInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawGeometryInstruction *__fastcall CDrawGeometryInstruction::CDrawGeometryInstruction(CDrawGeometryInstruction *this)
{
  CDrawGeometryInstruction *v1; // rcx
  CDrawGeometryInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawGeometryInstruction::`vftable';
  return result;
}
