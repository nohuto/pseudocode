/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800852B0
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180227D50 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180227D50.c)
 * Callees:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180084EF0 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18008530C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct TraceLoggingCorrelationVector **__fastcall TelemetryCorrelationVector::Make(
        struct TraceLoggingCorrelationVector **a1,
        const char *a2)
{
  TraceLoggingCorrelationVector *v2; // rdi
  TraceLoggingCorrelationVector *v4; // rax

  v2 = 0LL;
  if ( a2 )
  {
    *a1 = TraceLoggingCorrelationVector::Extend(a2, (__int64)a2);
  }
  else
  {
    v4 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v4);
    *a1 = v2;
  }
  return a1;
}
