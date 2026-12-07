/*
 * XREFs of ??1FxTagTrackingBlock@@QEAA@XZ
 * Callers:
 *     ??_GFxTagTrackingBlock@@QEAAPEAXI@Z
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
 */

void __fastcall FxTagTrackingBlock::~FxTagTrackingBlock(FxTagTrackingBlock *this)
{
  FxTagTrackingStackFrames *StackFrames; // rcx

  StackFrames = this->StackFrames;
  if ( StackFrames )
  {
    FxStump::operator delete(StackFrames);
    this->StackFrames = 0LL;
  }
}
