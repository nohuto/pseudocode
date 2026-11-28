/*
 * XREFs of ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18010D424
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(
        Microsoft::Diagnostics::LatencyData *this,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  double v5; // xmm6_8
  __int64 v6; // rcx
  double v7; // xmm0_8
  LARGE_INTEGER v8; // [rsp+40h] [rbp+8h] BYREF

  v8.QuadPart = 0LL;
  QueryPerformanceCounter(&v8);
  v4 = v8.QuadPart - a2;
  if ( v8.QuadPart - a2 < 0 )
    v5 = (double)(int)(v4 & 1 | (v4 >> 1)) + (double)(int)(v4 & 1 | (v4 >> 1));
  else
    v5 = (double)(int)v4;
  v6 = 60LL * *(_QWORD *)this;
  if ( v6 < 0 )
    v7 = (double)(int)((unsigned __int64)v6 >> 1) + (double)(int)((unsigned __int64)v6 >> 1);
  else
    v7 = (double)(int)v6;
  std::_Mutex_base::lock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  ++*((_QWORD *)this + 7);
  *((double *)this + 9) = v5 / v7 + *((double *)this + 9);
  _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
}
