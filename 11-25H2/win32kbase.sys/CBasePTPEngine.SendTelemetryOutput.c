/*
 * XREFs of ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 * Callers:
 *     ??1CPTPEngine@@UEAA@XZ
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?FilterMoveForStableContact@CPTPEngine@@AEAAHPEAUPTPInput@@UtagPOINT@@PEAUCContactState@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessTimer@CPTPEngine@@MEAAJXZ
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 *     ?SendPositionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_POSITION@@UtagPOINT@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     ?SendTotalTimeTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?SendWarpbackTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@UtagPOINT@@1K@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 * Callees:
 *     ?OnTelemetryOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPTelemetryOutput@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CBasePTPEngine::SendTelemetryOutput(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int128 v4; // xmm0
  __int64 v5; // rbx
  __int64 v6; // xmm1_8
  PTPEngineTraceProducer *v7; // rcx
  void (__fastcall *v8)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *, __int64, __int64); // rax

  v4 = *(_OWORD *)a3;
  v5 = a1 + 1068;
  v6 = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 1072) = a2;
  *(_OWORD *)(a1 + 1076) = v4;
  *(_DWORD *)(a1 + 1068) = 2;
  *(_QWORD *)(a1 + 1092) = v6;
  v7 = *(PTPEngineTraceProducer **)(a1 + 8);
  v8 = *(void (__fastcall **)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *, __int64, __int64))(*(_QWORD *)v7 + 8LL);
  if ( v8 == PTPEngineTraceProducer::OnTelemetryOutput )
  {
    PTPEngineTraceProducer::OnTelemetryOutput(v7, (const struct PTPTelemetryOutput *)v5, a3, a4);
  }
  else
  {
    ((void (__fastcall *)(PTPEngineTraceProducer *, __int64))v8)(v7, v5);
  }
  *(_OWORD *)v5 = 0LL;
  *(_OWORD *)(v5 + 16) = 0LL;
}
