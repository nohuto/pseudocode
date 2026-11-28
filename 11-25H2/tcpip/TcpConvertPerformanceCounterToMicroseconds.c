/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00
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
 *     RLedbatDataReceive @ 0x14009F100 (RLedbatDataReceive.c)
 *     TcpOptionsForTcbAckSend @ 0x1400A3A70 (TcpOptionsForTcbAckSend.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1400A8AB0 (TcpBwInitializeBandwidthBlock.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     CubicCumulativeAck @ 0x1400AF530 (CubicCumulativeAck.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1CE0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpInitializeTimerTcb @ 0x1400BC1A0 (TcpInitializeTimerTcb.c)
 *     Bbr2OnCWndEvent @ 0x1400F88EC (Bbr2OnCWndEvent.c)
 *     bbr2_has_elapsed_in_phase @ 0x140104C90 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_down @ 0x140104E90 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_up @ 0x140104FA0 (bbr2_start_bw_probe_up.c)
 *     Bbr2GenerateRateSample @ 0x14010F874 (Bbr2GenerateRateSample.c)
 *     Bbr2Init @ 0x140112200 (Bbr2Init.c)
 *     TcpInitializeTimer @ 0x140150C08 (TcpInitializeTimer.c)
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
