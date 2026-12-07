/*
 * XREFs of ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 * Callers:
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 * Callees:
 *     ?OnTelemetryOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPTelemetryOutput@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CBasePTPEngine::SendEtwOutput(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // rbx
  __int128 v6; // xmm0
  PTPEngineTraceProducer *v7; // rcx
  void (__fastcall *v8)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *, __int64, __int64); // rax

  v4 = *(_DWORD *)(a3 + 16);
  v5 = a1 + 1068;
  v6 = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 1072) = a2;
  *(_OWORD *)(a1 + 1076) = v6;
  *(_DWORD *)(a1 + 1092) = v4;
  v7 = *(PTPEngineTraceProducer **)(a1 + 8);
  *(_DWORD *)v5 = 1;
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
