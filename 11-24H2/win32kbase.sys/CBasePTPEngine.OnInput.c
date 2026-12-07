/*
 * XREFs of ?OnInput@CBasePTPEngine@@UEAAJPEAUPTPInput@@@Z
 * Callers:
 *     ?OnInput@PTPEngineTraceProducer@@QEAAJPEAUPTPInput@@PEAUtagTPAAPSTATE@@@Z
 * Callees:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CBasePTPEngine::OnInput(struct tagPOINT *this, struct PTPInput *a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(struct tagPOINT *, struct PTPInput *, __int64, __int64); // rax

  v4 = *(__int64 (__fastcall **)(struct tagPOINT *, struct PTPInput *, __int64, __int64))(*(_QWORD *)this + 48LL);
  if ( v4 == CPTPEngine::ProcessInput )
  {
    return CPTPEngine::ProcessInput(this, a2, (__int64)CPTPEngine::ProcessInput, a4);
  }
  else
  {
    return ((__int64 (__fastcall *)(struct tagPOINT *, struct PTPInput *))v4)(this, a2);
  }
}
