/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds
 * Callers:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_start_bw_probe_down
 *     bbr2_start_bw_probe_up
 *     Bbr2GenerateRateSample
 *     Bbr2Init
 *     Bbr2OnCWndEvent
 *     CubicCumulativeAck
 *     RLedbatDataReceive
 *     TcpBwInitializeBandwidthBlock
 *     TcpBwNotifyReceive
 *     TcpDelayOrScheduleAck
 *     TcpDequeueTcbSend
 *     TcpFlushDelay
 *     TcpIndicateData
 *     TcpInitializeTimer
 *     TcpInitializeTimerTcb
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpOptionsForTcbAckSend
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpProcessFastDatagramBatch
 *     TcpSackRetransmitTcbSend
 *     TcpScheduleFlushDelay
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTcbDelay
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbReceive
 *     TcpTimerUpdateNextExpirationTick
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
  {
    return *(_QWORD *)(a1 + 16);
  }
  return v3;
}
