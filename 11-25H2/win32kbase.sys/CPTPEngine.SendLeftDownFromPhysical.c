/*
 * XREFs of ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?DoTPButtonWarpBack@CPTPEngine@@AEAA?AUtagPOINT@@PEAUPTPInput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendPositionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_POSITION@@UtagPOINT@@@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::SendLeftDownFromPhysical(CPTPEngine *a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  int v5; // eax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  __int128 v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+70h] [rbp+8h] BYREF

  v5 = *((_DWORD *)a1 + 842) | 0x80;
  *((_DWORD *)a1 + 842) = v5;
  if ( (v5 & 8) == 0 )
  {
    CBasePTPEngine::SendLastActionTelemetry((__int64)a1, a4, (__int64)a3, a4);
    if ( a3 )
    {
      CBasePTPEngine::SendPositionTelemetry((__int64)a1, 0, *a3, v8);
    }
    v9 = *(_QWORD *)((char *)a2 + 28);
    if ( (*((_DWORD *)a1 + 898) & 0x200) != 0 )
    {
      v9 = **(_QWORD **)&CPTPEngine::DoTPButtonWarpBack(a1, (struct PTPInput *)&v14, a2);
    }
    v10 = *((_DWORD *)a1 + 842);
    if ( (v10 & 8) != 0 )
    {
      v11 = 0LL;
      LODWORD(v11) = 3;
      v12 = v11;
      v13 = 0LL;
      CBasePTPEngine::SendTelemetryOutput((__int64)a1, 11, (__int64)&v12, v8);
    }
    else
    {
      *((_DWORD *)a1 + 842) = v10 | 8;
      CBasePTPEngine::SendMouseOutput((__int64)a1, 1, v9, v8);
    }
  }
}
