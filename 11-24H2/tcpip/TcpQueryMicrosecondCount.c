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
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     TcpControlReceive @ 0x140096AB4 (TcpControlReceive.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A06A4 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpReceiveSack @ 0x1400A0870 (TcpReceiveSack.c)
 *     TcpBeginProbeTcbSend @ 0x1400A338C (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A34A0 (TcpContinueProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A58FC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpDeliverInput @ 0x1400A68C0 (TcpDeliverInput.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400AC79C (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACA4C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     CubicCumulativeAck @ 0x1400AF170 (CubicCumulativeAck.c)
 *     TcpPtoTimeout @ 0x1400B56FC (TcpPtoTimeout.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1400B60F0 (TcpTimerMppTimeoutHandler.c)
 *     TcpRackTimeout @ 0x1400B8520 (TcpRackTimeout.c)
 *     TcpSynTcbSend @ 0x1400B9B2C (TcpSynTcbSend.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 *     TcpRestartTimer @ 0x1400BD4FC (TcpRestartTimer.c)
 *     TcpRepartitionTimerWheels @ 0x1400BEC78 (TcpRepartitionTimerWheels.c)
 *     TcpStartTimerSynTcb @ 0x1400D3C1C (TcpStartTimerSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400F3164 (TcpApplySynOptionsToSynTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1401011E4 (TcpApplySynOptionsToTcb.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     TcpPaceSend @ 0x140108058 (TcpPaceSend.c)
 *     RLedbatInitialize @ 0x1401112AC (RLedbatInitialize.c)
 *     Bbr2Init @ 0x140111F60 (Bbr2Init.c)
 *     CubicSpuriousTimeout @ 0x140116840 (CubicSpuriousTimeout.c)
 *     TcpPowerStateChangeHandler @ 0x14011F454 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x14011F514 (TcpTimerPowerStateChangeHandler.c)
 *     TcpDisconnectTimeout @ 0x1401353E8 (TcpDisconnectTimeout.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 *     bbr_check_probe_rtt_done @ 0x1401420C4 (bbr_check_probe_rtt_done.c)
 *     TcpStartTcbModule @ 0x14014FB40 (TcpStartTcbModule.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151FA8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpStartPartitionModule @ 0x140152230 (TcpStartPartitionModule.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154D4C (TcpTcbReassemblyRateTimeout.c)
 *     CubicEcnEcho @ 0x140154F64 (CubicEcnEcho.c)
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
