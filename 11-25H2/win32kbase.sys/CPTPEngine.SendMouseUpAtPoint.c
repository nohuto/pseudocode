/*
 * XREFs of ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 * Callees:
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::SendMouseUpAtPoint(CPTPEngine *this, int a2, struct tagPOINT a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // eax
  int v7; // edx
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]

  if ( a2 != 4 )
  {
    if ( a2 != 16 )
    {
      goto LABEL_5;
    }
    v8 = *((_DWORD *)this + 842);
    if ( (v8 & 0x10) != 0 )
    {
      v6 = v8 & 0xFFFFFFEF;
      v7 = 4;
      goto LABEL_4;
    }
LABEL_9:
    v9 = 0LL;
    LODWORD(v9) = 4;
    v10 = v9;
    v11 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v10, a4);
    goto LABEL_5;
  }
  v5 = *((_DWORD *)this + 842);
  if ( (v5 & 8) == 0 )
  {
    goto LABEL_9;
  }
  v6 = v5 & 0xFFFFFFF7;
  v7 = 2;
LABEL_4:
  *((_DWORD *)this + 842) = v6;
  CBasePTPEngine::SendMouseOutput((__int64)this, v7, *(_QWORD *)&a3, a4);
LABEL_5:
  *((_DWORD *)this + 780) = 1;
}
