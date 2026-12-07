/*
 * XREFs of ??0CPushTransformInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CPushTransformInstruction *__fastcall CPushTransformInstruction::CPushTransformInstruction(
        CPushTransformInstruction *this)
{
  CPushTransformInstruction *v1; // rcx
  CPushTransformInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CPushTransformInstruction::`vftable';
  return result;
}
