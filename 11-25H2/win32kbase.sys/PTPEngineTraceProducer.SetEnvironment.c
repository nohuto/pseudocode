/*
 * XREFs of ?SetEnvironment@PTPEngineTraceProducer@@UEAAJPEBUPTPEnvironment@@@Z
 * Callers:
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ?TraceEnvironment@PTPEngineTraceProducer@@AEAAXPEBUPTPEnvironment@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall PTPEngineTraceProducer::SetEnvironment(
        PTPEngineTraceProducer *this,
        const struct PTPEnvironment *a2)
{
  PTPEngineTraceProducer *v3; // rbx
  __int64 result; // rax

  v3 = this;
  PTPEngineTraceProducer::TraceEnvironment(this, a2);
  LODWORD(result) = (*(__int64 (__fastcall **)(_QWORD, const struct PTPEnvironment *))(**((_QWORD **)v3 + 3) + 8LL))(
                      *((_QWORD *)v3 + 3),
                      a2);
  v3 = (PTPEngineTraceProducer *)((char *)v3 + 40);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *((_OWORD *)v3 + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)v3 + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)v3 + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)v3 + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)v3 + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)v3 + 6) = *((_OWORD *)a2 + 6);
  v3 = (PTPEngineTraceProducer *)((char *)v3 + 128);
  *((_OWORD *)v3 - 1) = *((_OWORD *)a2 + 7);
  *(_OWORD *)v3 = *((_OWORD *)a2 + 8);
  *((_OWORD *)v3 + 1) = *((_OWORD *)a2 + 9);
  *((_QWORD *)v3 + 4) = *((_QWORD *)a2 + 20);
  return (unsigned int)result;
}
