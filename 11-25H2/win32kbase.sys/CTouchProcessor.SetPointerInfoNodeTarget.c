/*
 * XREFs of ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 */

void __fastcall CTouchProcessor::SetPointerInfoNodeTarget(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        const struct CInputDest *a4,
        int a5,
        const struct tagPOINT *a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  struct CPointerInfoNode *v12; // rdi
  CTouchProcessor *v13; // rcx
  int v14; // ebx
  CTouchProcessor *v15; // rcx
  struct tagTHREADINFO *v16; // rax

  v12 = CTouchProcessor::LookupNode(this, a2, a3);
  v14 = 1;
  if ( (*((_DWORD *)PtiCurrent() + 344) & 0x2000LL) == 0 )
  {
    v16 = PtiCurrent();
    v13 = (CTouchProcessor *)(*((_QWORD *)v16 + 172) >> 37);
    if ( (*((_QWORD *)v16 + 172) & 0x2000000000LL) == 0 )
    {
      v14 = 0;
    }
  }
  CTouchProcessor::SetPointerInfoNodeTargetInt(v13, v12, a4, a5, a6, a7, a8, v14, a10);
  if ( a9 && (unsigned int)CPointerInfoNode::GetHistoryCount(v12) > 1 )
  {
    CTouchProcessor::UpdateHistoryWithTarget(this, a2, v12, a4, a5, a6, a7, v14, a10);
  }
  if ( a7 )
  {
    if ( !v14 )
    {
      CTouchProcessor::SetQFrameNonCoalescable(v15, a2, v12);
    }
  }
}
