/*
 * XREFs of ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x1800B1C08
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE150 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BE8 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

__int64 __fastcall JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  char v5; // bp
  SIZE_T v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rax

  *(_QWORD *)a1 = 0LL;
  v3 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 8);
  v5 = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 16) = v5;
  if ( v3 )
  {
    v6 = 4LL * v3;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, v5 != 0 ? 8 : 0, v6);
    if ( !v8 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)a1 = v8;
    memcpy_0(v8, *(const void **)a2, v6);
  }
  return a1;
}
