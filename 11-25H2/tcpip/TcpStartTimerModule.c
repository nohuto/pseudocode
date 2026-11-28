/*
 * XREFs of TcpStartTimerModule @ 0x140150D90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioGetNextActiveProcessor @ 0x1400EE3E0 (NetioGetNextActiveProcessor.c)
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140150BD0 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline.c)
 *     TcpInitializeTimer @ 0x140150C08 (TcpInitializeTimer.c)
 */

__int64 TcpStartTimerModule()
{
  unsigned int v0; // ebx
  ULONG MaximumProcessorCount; // eax
  __int64 v2; // r8
  int IsEnabledNoReportingNoInline; // eax
  signed int i; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TimerTable = (PVOID)ExAllocatePool2(64LL, 240LL * MaximumProcessorCount, 1953522516LL);
  if ( TimerTable )
  {
    for ( i = -1; NetioGetNextActiveProcessor(&i); TcpInitializeTimer((PKSPIN_LOCK)TimerTable + 30 * i, i) )
      ;
    KeInitializeSpinLock(&TcpGlobalTimerLock);
    KeInitializeDpc(&TcpGlobalTimerDpc, (PKDEFERRED_ROUTINE)TcpGlobalTimeoutHandler, 0LL);
    KeInitializeTimerEx(&TcpGlobalTimer, NotificationTimer);
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    else
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
    {
      DueTime.QuadPart = -10000LL;
      KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)-10000LL, 0, &TcpGlobalTimerDpc);
    }
    else
    {
      DueTime.QuadPart = -80000LL;
      KeSetCoalescableTimer(&TcpGlobalTimer, (LARGE_INTEGER)-80000LL, 0, 7u, &TcpGlobalTimerDpc);
    }
    TcpStartedModules |= 0x100uLL;
  }
  else
  {
    v0 = -1073741801;
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v2,
        L"timer wheels (TCP)");
  }
  return v0;
}
