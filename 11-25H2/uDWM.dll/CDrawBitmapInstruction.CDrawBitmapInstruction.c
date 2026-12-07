/*
 * XREFs of ??0CDrawBitmapInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawBitmapInstruction *__fastcall CDrawBitmapInstruction::CDrawBitmapInstruction(CDrawBitmapInstruction *this)
{
  CDrawBitmapInstruction *v1; // rcx
  CDrawBitmapInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawBitmapInstruction::`vftable';
  return result;
}
