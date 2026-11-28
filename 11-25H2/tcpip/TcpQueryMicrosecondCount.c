/*
 * XREFs of TcpQueryMicrosecondCount @ 0x140033E30
 * Callers:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x140032F88 (TcpStartTimerTimeWaitTcb.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     TcpControlReceive @ 0x140096E74 (TcpControlReceive.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A3860 (TcpContinueProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A5CBC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     CubicCumulativeAck @ 0x1400AF530 (CubicCumulativeAck.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1400B64B0 (TcpTimerMppTimeoutHandler.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 *     TcpSynTcbSend @ 0x1400B9EEC (TcpSynTcbSend.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC790 (TcpCompleteAcceptSynTcb.c)
 *     TcpRestartTimer @ 0x1400BD8BC (TcpRestartTimer.c)
 *     TcpRepartitionTimerWheels @ 0x1400BF038 (TcpRepartitionTimerWheels.c)
 *     TcpStartTimerSynTcb @ 0x1400D0B3C (TcpStartTimerSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400F3190 (TcpApplySynOptionsToSynTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x140101484 (TcpApplySynOptionsToTcb.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     TcpPaceSend @ 0x1401082F8 (TcpPaceSend.c)
 *     RLedbatInitialize @ 0x14011154C (RLedbatInitialize.c)
 *     Bbr2Init @ 0x140112200 (Bbr2Init.c)
 *     CubicSpuriousTimeout @ 0x140116AE0 (CubicSpuriousTimeout.c)
 *     TcpPowerStateChangeHandler @ 0x14011F6F4 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x14011F7B4 (TcpTimerPowerStateChangeHandler.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 *     bbr_check_probe_rtt_done @ 0x140142254 (bbr_check_probe_rtt_done.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151D88 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpStartPartitionModule @ 0x140152010 (TcpStartPartitionModule.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 *     CubicEcnEcho @ 0x140154D44 (CubicEcnEcho.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  char *v3; // rdi
  LARGE_INTEGER v5; // rax
  unsigned __int64 v6; // rcx
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+18h] BYREF

  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v2 = MEMORY[0xFFFFF78000000008];
    v3 = (char *)TimerTable + 240 * a1;
    if ( a2 || MEMORY[0xFFFFF78000000008] != *((_QWORD *)v3 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v6 = ((1000000 * HIDWORD(v5.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + (1000000LL * v5.LowPart
          + ((1000000 * HIDWORD(v5.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart;
      if ( v3 )
      {
        if ( (__int64)(*((_QWORD *)v3 + 2) - v6) > 0 )
          v6 = *((_QWORD *)v3 + 2);
      }
      *((_QWORD *)v3 + 2) = v6;
      *((_QWORD *)v3 + 3) = v2;
    }
    return *((_QWORD *)v3 + 2);
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
    return (1000000LL * v7.LowPart
          + ((1000000 * HIDWORD(v7.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart
         + ((1000000 * HIDWORD(v7.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
  }
}
