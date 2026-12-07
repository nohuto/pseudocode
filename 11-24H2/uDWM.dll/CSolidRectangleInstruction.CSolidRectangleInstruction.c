/*
 * XREFs of ??0CSolidRectangleInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CSolidRectangleInstruction *__fastcall CSolidRectangleInstruction::CSolidRectangleInstruction(
        CSolidRectangleInstruction *this)
{
  CSolidRectangleInstruction *v1; // rcx
  CSolidRectangleInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CSolidRectangleInstruction::`vftable';
  return result;
}
