/*
 * XREFs of ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 * Callers:
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?SendRightDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 * Callees:
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::SendMouseDownAtPoint(struct tagPOINT *this, int a2, struct tagPOINT a3, __int64 a4)
{
  int v4; // esi
  char v5; // r15
  LONG x; // eax
  CPTPEngine *v10; // rcx
  int v11; // eax
  int v12; // edx
  LONG v13; // eax
  __int128 v14; // [rsp+20h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]

  v4 = 0;
  v5 = a4;
  if ( (_BYTE)a4 )
  {
    CPTPEngine::SendMouseUpIfPending(this, (unsigned int *)&this[385].y, *(_QWORD *)&a3, a4);
  }
  if ( a2 == 2 )
  {
    x = this[421].x;
    v10 = (CPTPEngine *)this;
    if ( (x & 8) == 0 )
    {
      v4 = 4;
      v11 = x | 8;
      v12 = 1;
LABEL_6:
      this[421].x = v11;
      CBasePTPEngine::SendMouseOutput((__int64)v10, v12, *(_QWORD *)&a3, a4);
      goto LABEL_7;
    }
  }
  else
  {
    if ( a2 != 8 )
    {
      goto LABEL_7;
    }
    v13 = this[421].x;
    v10 = (CPTPEngine *)this;
    if ( (v13 & 0x10) == 0 )
    {
      v4 = 16;
      v11 = v13 | 0x10;
      v12 = 3;
      goto LABEL_6;
    }
  }
  v14 = 0LL;
  LODWORD(v14) = 3;
  v15 = v14;
  v16 = 0LL;
  CBasePTPEngine::SendTelemetryOutput((__int64)v10, 11, (__int64)&v15, a4);
LABEL_7:
  if ( v5 )
  {
    if ( v4 )
    {
      this[385].y = v4;
    }
  }
}
