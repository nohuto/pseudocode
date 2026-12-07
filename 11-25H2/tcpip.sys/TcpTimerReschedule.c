/*
 * XREFs of TcpTimerReschedule
 * Callers:
 *     TcpDelayOrScheduleAck
 *     TcpInitializeTimerTcb
 *     TcpInspectReceive
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpPeriodicTimeoutHandler
 *     TcpRestartTimer
 *     TcpScheduleFlushDelay
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTimerPowerStateChangeHandler
 *     TcpTimerUpdateNextExpirationTick
 * Callees:
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline
 *     McTemplateK0qqqqqiq_EtwWriteTransfer
 */

char __fastcall TcpTimerReschedule(__int64 a1, __int64 a2)
{
  _DWORD *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rbx
  char v6; // si
  unsigned __int16 v7; // ax
  __int64 v8; // r8
  int v9; // ecx
  int IsEnabledNoReportingNoInline; // eax

  v3 = (_DWORD *)(a1 + 188);
  v4 = *(unsigned int *)(a1 + 188);
  LOBYTE(v5) = 0;
  v6 = a2;
  v7 = *(_WORD *)(a1 + 8);
  v8 = v7;
  LOWORD(v8) = v7 & 1;
  if ( (_DWORD)v4 )
  {
    if ( (v7 & 1) != 0 )
    {
      *(_WORD *)(a1 + 8) = v7 & 0xFFFE;
    }
    v9 = v4 - a2;
    if ( v9 <= 0 )
    {
      v5 = -1LL;
    }
    else
    {
      v5 = -10000LL * v9;
    }
    *(_QWORD *)(a1 + 40) = v5;
    *(_QWORD *)(a1 + 32) = KeQueryUnbiasedInterruptTime();
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
    {
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    }
    else
    {
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    }
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
    {
      LOBYTE(v7) = KeSetTimerEx((PKTIMER)(a1 + 120), (LARGE_INTEGER)v5, 1, (PKDPC)(a1 + 56));
    }
    else
    {
      LOBYTE(v7) = KeSetCoalescableTimer((PKTIMER)(a1 + 120), (LARGE_INTEGER)v5, 8u, 7u, (PKDPC)(a1 + 56));
    }
  }
  else if ( (v7 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v7 | 1;
    LOBYTE(v7) = KeCancelTimer((PKTIMER)(a1 + 120));
  }
  if ( (unk_1402338A7 & 1) != 0 )
  {
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v7) = McTemplateK0qqqqqiq_EtwWriteTransfer(
                   v4,
                   a2,
                   v8,
                   1,
                   v4,
                   -17 * ((a1 - (__int64)TimerTable) >> 4),
                   v6,
                   *v3,
                   v5,
                   0);
  }
  return v7;
}
