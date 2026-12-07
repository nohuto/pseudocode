/*
 * XREFs of ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 * Callers:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 * Callees:
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 */

void __fastcall CPTPEngine::SendMouseUpIfPending(struct tagPOINT *this, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v5; // edx

  v5 = *a2;
  if ( v5 )
  {
    CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, v5, this[420], a4);
    *a2 = 0;
  }
}
