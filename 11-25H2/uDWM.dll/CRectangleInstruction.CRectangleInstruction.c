/*
 * XREFs of ??0CRectangleInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CRectangleInstruction@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CRectangleInstruction *__fastcall CRectangleInstruction::CRectangleInstruction(CRectangleInstruction *this)
{
  CRectangleInstruction *v1; // rcx
  CRectangleInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CRectangleInstruction::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  *((_QWORD *)v1 + 3) = 0LL;
  return result;
}
