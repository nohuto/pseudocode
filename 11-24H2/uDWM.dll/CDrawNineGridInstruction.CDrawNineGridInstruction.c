/*
 * XREFs of ??0CDrawNineGridInstruction@@IEAA@XZ
 * Callers:
 *     ?Create@CDrawNineGridInstruction@@SAJPEAVCBitmapSource@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawNineGridInstruction *__fastcall CDrawNineGridInstruction::CDrawNineGridInstruction(CDrawNineGridInstruction *this)
{
  CDrawNineGridInstruction *v1; // rcx
  CDrawNineGridInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawNineGridInstruction::`vftable';
  return result;
}
