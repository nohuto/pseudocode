/*
 * XREFs of ?Create@PTPEngineTraceProducer@@SAJPEAVIPTPEngine@@_KPEAPEAV1@@Z
 * Callers:
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??0PTPEngineTraceProducer@@AEAA@PEAVIPTPEngine@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall PTPEngineTraceProducer::Create(
        struct IPTPEngine *a1,
        __int64 a2,
        struct PTPEngineTraceProducer **a3)
{
  PTPEngineTraceProducer *v6; // rax
  PTPEngineTraceProducer *v7; // rax

  v6 = (PTPEngineTraceProducer *)Win32AllocPoolZInitImpl(256LL, 0xD8uLL, 1886679893LL);
  if ( !v6 )
  {
    return 3221225495LL;
  }
  v7 = PTPEngineTraceProducer::PTPEngineTraceProducer(v6, a1);
  if ( !v7 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)v7 + 26) = a2;
  *a3 = v7;
  return 0LL;
}
