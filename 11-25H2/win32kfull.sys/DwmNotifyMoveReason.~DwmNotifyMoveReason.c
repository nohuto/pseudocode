/*
 * XREFs of ??1DwmNotifyMoveReason@@QEAA@XZ
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall DwmNotifyMoveReason::~DwmNotifyMoveReason(DwmNotifyMoveReason *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    *(_DWORD *)(*(_QWORD *)this + 380LL) &= ~0x200000u;
  }
  if ( *((_BYTE *)this + 9) )
  {
    *(_DWORD *)(*(_QWORD *)this + 380LL) &= ~0x200u;
  }
}
