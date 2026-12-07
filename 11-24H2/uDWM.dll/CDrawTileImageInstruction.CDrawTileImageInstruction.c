/*
 * XREFs of ??0CDrawTileImageInstruction@@AEAA@XZ
 * Callers:
 *     ?Create@CDrawTileImageInstruction@@SAJPEAVCBaseImageProxy@@AEBUtagRECT@@AEBUtagPOINT@@MPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 */

CDrawTileImageInstruction *__fastcall CDrawTileImageInstruction::CDrawTileImageInstruction(
        CDrawTileImageInstruction *this)
{
  CDrawTileImageInstruction *v1; // rcx
  CDrawTileImageInstruction *result; // rax

  CRenderDataInstruction::CRenderDataInstruction(this);
  result = v1;
  *(_QWORD *)v1 = &CDrawTileImageInstruction::`vftable';
  return result;
}
