/*
 * XREFs of ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 * Callers:
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??0CDwmNotifyBatch@@IEAA@XZ
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

CDwmWindowNotifyBatch *__fastcall CDwmWindowNotifyBatch::CDwmWindowNotifyBatch(
        CDwmWindowNotifyBatch *this,
        struct tagWND *a2)
{
  CDwmNotifyBatch *v4; // rcx
  bool v5; // zf
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax

  CDwmNotifyBatch::CDwmNotifyBatch(this);
  v5 = *(_BYTE *)this == 0;
  *((_QWORD *)this + 4) = *(_QWORD *)a2;
  if ( !v5 && CDwmNotifyBatch::IncrementCounter(v4, a2) )
  {
    v9 = PtiCurrent(v8, v7);
    *((_QWORD *)this + 1) = *((_QWORD *)v9 + 48);
    *((_QWORD *)v9 + 48) = (char *)this + 8;
    *((_QWORD *)this + 3) = lambda_d8af0bc767968272ab227b7dacb99926_::_lambda_invoker_cdecl_;
    *((_QWORD *)this + 2) = this;
  }
  return this;
}
