/*
 * XREFs of ?BreakEditionParentNotifyLoop@CTouchProcessor@@QEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall CTouchProcessor::BreakEditionParentNotifyLoop(CTouchProcessor *this, CPointerInfoNode *a2)
{
  unsigned int v3; // ebx
  struct tagTHREADINFO *v4; // rax

  v3 = 0;
  if ( !(unsigned int)CPointerInfoNode::IsValid(a2) )
  {
    return 1LL;
  }
  v4 = PtiCurrent();
  LOBYTE(v3) = (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(a2, v4) != 0;
  return v3;
}
