/*
 * XREFs of ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::`scalar deleting destructor'(
        TraceLoggingCorrelationVector *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
