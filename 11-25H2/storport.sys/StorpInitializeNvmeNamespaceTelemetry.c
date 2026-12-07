/*
 * XREFs of StorpInitializeNvmeNamespaceTelemetry
 * Callers:
 *     NvmeNamespaceStartDeviceIrp
 * Callees:
 *     StorEtwNvmeNamespaceEvent
 *     StorpInitializeNvmePerNamespacePerfTelemetry
 *     StorpUninitializeNvmePerNamespacePerfTelemetry
 */

__int64 __fastcall StorpInitializeNvmeNamespaceTelemetry(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v3; // rdx
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 608);
  v3 = (_DWORD *)(v1 + 4);
  if ( !v1 || (result = (unsigned int)*v3, (result & 1) == 0) )
  {
    if ( g_StorpTraceLoggingPerformanceEnabled )
    {
      v5 = StorpInitializeNvmePerNamespacePerfTelemetry(a1);
      if ( v5 )
      {
        StorEtwNvmeNamespaceEvent(
          a1,
          1,
          3,
          (__int64)L"Initializing performance telemetry failed.",
          L"NtStatus",
          v5,
          0LL,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
        StorpUninitializeNvmePerNamespacePerfTelemetry(a1);
        *(_DWORD *)(*(_QWORD *)(a1 + 608) + 4LL) &= ~1u;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 608) + 4LL) |= 1u;
      }
    }
    else
    {
      *v3 &= ~1u;
    }
    v6 = *(_QWORD *)(a1 + 608);
    result = (g_StorpTraceLoggingErrorDataEnabled != 0 ? 2 : 0) | *(_DWORD *)(v6 + 4) & 0xFFFFFFFD;
    *(_DWORD *)(v6 + 4) = result;
  }
  return result;
}
