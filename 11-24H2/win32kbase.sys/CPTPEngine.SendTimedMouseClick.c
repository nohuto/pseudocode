/*
 * XREFs of ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 */

void __fastcall CPTPEngine::SendTimedMouseClick(struct tagPOINT *this, int a2, struct tagPOINT a3, __int64 a4)
{
  LONG v4; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  LONG x; // r8d
  LONG y; // eax
  __int128 v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v4 = a4;
  if ( this[418].x )
  {
    v12 = 0LL;
    LODWORD(v12) = 2;
    v14 = 0LL;
    v13 = v12;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v13, a4);
    CPTPEngine::CancelMouseUpTimer(this, 1, v8, v9);
  }
  LOBYTE(a4) = 1;
  CPTPEngine::SendMouseDownAtPoint(this, a2, a3, a4);
  if ( v4 )
  {
    x = this[430].x;
  }
  else
  {
    x = this[447].x;
  }
  y = this[385].y;
  this[385].y = 0;
  this[418].x = 1;
  this[418].y = v4;
  this[419].x = y;
  this[420] = a3;
  this[419].y = x;
  CBasePTPEngine::SendTimerOutput((__int64)this, 0, x);
}
