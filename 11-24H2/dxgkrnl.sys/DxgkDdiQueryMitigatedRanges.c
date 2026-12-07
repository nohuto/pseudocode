/*
 * XREFs of DxgkDdiQueryMitigatedRanges
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?QueryMitigatedRanges@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_QUERYMITIGATEDRANGES@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiQueryMitigatedRanges(_QWORD *a1, int a2, unsigned int *a3)
{
  __int64 MitigatedRanges; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  unsigned int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+30h] [rbp-28h]

  MitigatedRanges = (int)ADAPTER_RENDER::QueryMitigatedRanges(a1[397], a2, a3);
  if ( bTracingEnabled )
  {
    v10 = a3[1];
    v9 = *a3;
    VgpuTrace(1LL, MitigatedRanges, a1, L"DxgkDdiQueryMitigatedRanges", (wchar_t *)L"%d %d", v9, v10);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196615LL,
      *a3,
      L"Queried %1 ranges to mitigate on BAR %2, returning %3",
      a3[2],
      a3[1],
      MitigatedRanges,
      0LL,
      0LL);
    v6 = 0LL;
    if ( a3[2] )
    {
      v7 = 0LL;
      do
      {
        DxgkLogInternalTriageEvent(
          (__int64)a1,
          196615LL,
          *a3,
          L"Mitigating range starting at base page %1 and extending %2 page(s)",
          *(_QWORD *)(*((_QWORD *)a3 + 2) + v7),
          *(unsigned int *)(*((_QWORD *)a3 + 2) + v7 + 8),
          0LL,
          0LL,
          0LL);
        v7 += 16LL;
        ++v6;
      }
      while ( v6 < a3[2] );
    }
  }
  return (unsigned int)MitigatedRanges;
}
