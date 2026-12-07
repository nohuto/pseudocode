/*
 * XREFs of ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessTimer@CPTPEngine@@MEAAJXZ
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     _lambda_b1e571efbfc61821245745bd1df533a0_::operator()
 * Callees:
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 */

void __fastcall CPTPEngine::CancelMouseUpTimer(struct tagPOINT *this, int a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // rdi

  v4 = (unsigned int *)&this[419];
  if ( this[419].x )
  {
    if ( this[418].x )
    {
      CBasePTPEngine::SendTimerOutput((__int64)this, 1, 0);
      this[418].x = 0;
    }
    if ( a2 )
    {
      CPTPEngine::SendMouseUpIfPending(this, v4, a3, a4);
    }
  }
}
