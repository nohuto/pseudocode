/*
 * XREFs of ??1CDwmNotifyBatch@@IEAA@XZ
 * Callers:
 *     ??1CDwmWindowNotifyBatch@@QEAA@XZ
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

void __fastcall CDwmNotifyBatch::~CDwmNotifyBatch(CDwmNotifyBatch *this, __int64 a2)
{
  if ( *(_BYTE *)this )
  {
    if ( *((_QWORD *)this + 3) )
    {
      PopAndFreeW32ThreadLock((_QWORD *)this + 1, a2);
    }
  }
}
