/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, 0LL);
}
