/*
 * XREFs of TcpInitializeTimer @ 0x140150C08
 * Callers:
 *     TcpStartTimerModule @ 0x140150D90 (TcpStartTimerModule.c)
 *     TcpTimerProcessorAddHandler @ 0x140150FBC (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140150BD0 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline.c)
 */

BOOLEAN __fastcall TcpInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  unsigned __int64 v4; // rax
  int IsEnabledNoReportingNoInline; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp+10h] BYREF

  ProcNumber = 0;
  SpinLock[3] = MEMORY[0xFFFFF78000000008];
  v4 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  SpinLock[2] = v4;
  *((_WORD *)SpinLock + 4) = 0;
  *((_DWORD *)SpinLock + 48) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 46) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 49) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 47) = v4 / 0x3E8;
  KeInitializeSpinLock(SpinLock);
  KeInitializeDpc((PRKDPC)(SpinLock + 7), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, (PVOID)ProcIndex);
  KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 7), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 15), NotificationTimer);
  SpinLock[5] = DueTime.QuadPart;
  *((_DWORD *)SpinLock + 12) = 0;
  SpinLock[4] = KeQueryUnbiasedInterruptTime();
  if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
    IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
  else
    IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
  if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
    return KeSetTimerEx((PKTIMER)(SpinLock + 15), DueTime, 1, (PKDPC)(SpinLock + 7));
  else
    return KeSetCoalescableTimer((PKTIMER)(SpinLock + 15), DueTime, 8u, 7u, (PKDPC)(SpinLock + 7));
}
