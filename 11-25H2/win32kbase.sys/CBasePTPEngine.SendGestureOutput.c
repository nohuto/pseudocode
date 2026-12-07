/*
 * XREFs of ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     ?SendInitialGestureFrame@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@H@Z
 * Callees:
 *     ?OnEngineOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPEngineOutput@@@Z
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 */

void *__fastcall CBasePTPEngine::SendGestureOutput(__int64 a1, int a2, int a3, unsigned int a4, void *Src)
{
  const struct PTPEngineOutput *v5; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  PTPEngineTraceProducer *v9; // rcx
  void (__fastcall *v10)(PTPEngineTraceProducer *, const struct PTPEngineOutput *, __int64, __int64); // rax

  *(_DWORD *)(a1 + 188) = a2;
  v5 = (const struct PTPEngineOutput *)(a1 + 184);
  *(_DWORD *)(a1 + 200) = a4;
  *(_DWORD *)(a1 + 184) = 2;
  *(_DWORD *)(a1 + 192) = a3 != 0;
  memmove((void *)(a1 + 204), Src, 144LL * a4);
  v9 = *(PTPEngineTraceProducer **)(a1 + 8);
  v10 = **(void (__fastcall ***)(PTPEngineTraceProducer *, const struct PTPEngineOutput *, __int64, __int64))v9;
  if ( v10 == PTPEngineTraceProducer::OnEngineOutput )
  {
    PTPEngineTraceProducer::OnEngineOutput(v9, v5, v7, v8);
  }
  else
  {
    ((void (__fastcall *)(PTPEngineTraceProducer *, const struct PTPEngineOutput *))v10)(v9, v5);
  }
  return memset(v5, 0, 0x374uLL);
}
