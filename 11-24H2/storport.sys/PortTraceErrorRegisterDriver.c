/*
 * XREFs of PortTraceErrorRegisterDriver
 * Callers:
 *     PortTraceInitTracing
 * Callees:
 *     PortpErrorInitDpc
 *     PortpErrorInitRecords
 */

void __fastcall PortTraceErrorRegisterDriver(char *DeferredContext, __int64 a2)
{
  PortpErrorInitRecords((__int64)DeferredContext, a2);
  PortpErrorInitDpc(DeferredContext);
}
