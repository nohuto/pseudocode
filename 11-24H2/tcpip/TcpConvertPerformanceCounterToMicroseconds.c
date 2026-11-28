/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpIndicateData @ 0x14002CF60 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     RLedbatDataReceive @ 0x14009ED40 (RLedbatDataReceive.c)
 *     TcpOptionsForTcbAckSend @ 0x1400A36B0 (TcpOptionsForTcbAckSend.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1400A86F0 (TcpBwInitializeBandwidthBlock.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 *     CubicCumulativeAck @ 0x1400AF170 (CubicCumulativeAck.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1920 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpInitializeTimerTcb @ 0x1400BBDE0 (TcpInitializeTimerTcb.c)
 *     Bbr2OnCWndEvent @ 0x1400F864C (Bbr2OnCWndEvent.c)
 *     bbr2_has_elapsed_in_phase @ 0x1401049F0 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_down @ 0x140104BF0 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_up @ 0x140104D00 (bbr2_start_bw_probe_up.c)
 *     Bbr2GenerateRateSample @ 0x14010F5D4 (Bbr2GenerateRateSample.c)
 *     Bbr2Init @ 0x140111F60 (Bbr2Init.c)
 *     TcpInitializeTimer @ 0x140150E28 (TcpInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  unsigned __int64 v3; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = ((1000000 * HIDWORD(v2.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
     + (1000000LL * v2.LowPart
      + ((1000000 * HIDWORD(v2.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
     / PerformanceFrequency.QuadPart;
  if ( a1 && (__int64)(*(_QWORD *)(a1 + 16) - v3) > 0 )
    return *(_QWORD *)(a1 + 16);
  return v3;
}
