/*
 * XREFs of TcpTimerReschedule @ 0x14002E220
 * Callers:
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 *     TcpInitializeTimerTcb @ 0x1400BBDE0 (TcpInitializeTimerTcb.c)
 *     TcpRestartTimer @ 0x1400BD4FC (TcpRestartTimer.c)
 *     TcpTimerPowerStateChangeHandler @ 0x14011F514 (TcpTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer @ 0x14010F458 (McTemplateK0qqqqqiq_EtwWriteTransfer.c)
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140150DF0 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  _DWORD *v3; // r14
  int v4; // ecx
  __int64 v5; // rbx
  char v6; // si
  unsigned __int16 v7; // ax
  int v8; // r8d
  int v9; // ecx
  int IsEnabledNoReportingNoInline; // eax
  int LockArray_high; // ecx

  v3 = (_DWORD *)(a1 + 188);
  v4 = *(_DWORD *)(a1 + 188);
  LOBYTE(v5) = 0;
  v6 = a2;
  v7 = *(_WORD *)(a1 + 8);
  v8 = v7;
  LOWORD(v8) = v7 & 1;
  if ( v4 )
  {
    if ( (v7 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v7 & 0xFFFE;
    v9 = v4 - a2;
    if ( v9 <= 0 )
      v5 = -1LL;
    else
      v5 = -10000LL * v9;
    *(_QWORD *)(a1 + 40) = v5;
    *(_QWORD *)(a1 + 32) = KeQueryUnbiasedInterruptTime();
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    else
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
      LOBYTE(v7) = KeSetTimerEx((PKTIMER)(a1 + 120), (LARGE_INTEGER)v5, 1, (PKDPC)(a1 + 56));
    else
      LOBYTE(v7) = KeSetCoalescableTimer((PKTIMER)(a1 + 120), (LARGE_INTEGER)v5, 8u, 7u, (PKDPC)(a1 + 56));
  }
  else if ( (v7 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v7 | 1;
    LOBYTE(v7) = KeCancelTimer((PKTIMER)(a1 + 120));
  }
  if ( (byte_1402339C7 & 1) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v7) = McTemplateK0qqqqqiq_EtwWriteTransfer(
                   LockArray_high,
                   a2,
                   v8,
                   1,
                   LockArray_high,
                   -17 * (unsigned __int8)((a1 - (__int64)TimerTable) >> 4),
                   v6,
                   *v3,
                   v5,
                   0);
  }
  return v7;
}
