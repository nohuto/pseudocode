/*
 * XREFs of ??0CDrawVisualTreeInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CDrawVisualTreeInstruction@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawVisualTreeInstruction *__fastcall CDrawVisualTreeInstruction::CDrawVisualTreeInstruction(
        CDrawVisualTreeInstruction *this)
{
  CDrawVisualTreeInstruction *v1; // rcx
  CDrawVisualTreeInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawVisualTreeInstruction::`vftable';
  return result;
}
