/*
 * XREFs of PoFxSetComponentLatency
 * Callers:
 *     DifPoFxSetComponentLatencyWrapper
 * Callees:
 *     PopDiagTraceFxComponentLatency
 *     PopPepComponentSetLatency
 */

void PoFxSetComponentLatency(POHANDLE Handle, ULONG Component, ULONGLONG Latency)
{
  PopDiagTraceFxComponentLatency(*((_QWORD *)Handle + 6), Component, Latency);
  PopPepComponentSetLatency(*((_QWORD *)Handle + 7), Component, Latency);
}
