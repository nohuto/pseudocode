/*
 * XREFs of ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 * Callers:
 *     ?DoTPButtonWarpBack@CPTPEngine@@AEAA?AUtagPOINT@@PEAUPTPInput@@@Z
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     ?OnEngineOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPEngineOutput@@@Z
 *     _guard_dispatch_icall
 *     memset
 */

void *__fastcall CBasePTPEngine::SendMouseOutput(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  const struct PTPEngineOutput *v4; // rbx
  PTPEngineTraceProducer *v5; // rcx
  void (__fastcall *v6)(PTPEngineTraceProducer *, const struct PTPEngineOutput *, __int64, __int64); // rax

  *(_DWORD *)(a1 + 188) = a2;
  v4 = (const struct PTPEngineOutput *)(a1 + 184);
  *(_QWORD *)(a1 + 192) = a3;
  v5 = *(PTPEngineTraceProducer **)(a1 + 8);
  *(_DWORD *)v4 = 1;
  v6 = **(void (__fastcall ***)(PTPEngineTraceProducer *, const struct PTPEngineOutput *, __int64, __int64))v5;
  if ( v6 == PTPEngineTraceProducer::OnEngineOutput )
  {
    PTPEngineTraceProducer::OnEngineOutput(v5, v4, a3, a4);
  }
  else
  {
    ((void (__fastcall *)(PTPEngineTraceProducer *, const struct PTPEngineOutput *))v6)(v5, v4);
  }
  return memset(v4, 0, 0x374uLL);
}
