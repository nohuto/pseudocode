/*
 * XREFs of HaliQuerySystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpAuditQueryResults
 *     HalpChannelPowerRequest
 *     HalpDmaGetRemappingInformation
 *     HalpDpQueryMaxHotPlugMemoryAddress
 *     HalpGetAcpiStaticNumaTopology
 *     HalpGetDisplayBiosInformation
 *     HalpGetHibernateResumePc
 *     HalpGetMcaLog
 *     HalpGetProcessorBrandString
 *     HalpHvQueryHyperlaunchEntrypoint
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptQueryControllerInfo
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryChannelTopologyInformation
 *     HalpQueryDebuggerInformation
 *     HalpQueryHeterogeneousMemoryAttributesInterface
 *     HalpQueryIommuReservedRegionInformation
 *     HalpQueryNumaRangeTableInformation
 *     HalpQueryPerDeviceMsiLimitInformation
 *     HalpQueryProfileInformation
 *     HalpQuerySecondaryInterruptInformation
 *     HalpTimerQueryClockSourceType
 *     HalpTimerQueryWatchdogType
 *     memset_0
 *     RtlCopyDeviceMemory
 *     xHalAllocatePmcCounterSet
 *     xKdEnumerateDebuggingDevices
 */

__int64 __fastcall HaliQuerySystemInformation(
        int a1,
        unsigned int a2,
        __int64 (__fastcall **a3)(unsigned int a1, int a2, __int64 a3, int a4),
        int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int PerDeviceMsiLimitInformation; // ebx
  int v13; // edi
  int v14; // edi
  unsigned int v15; // edi
  __int64 (__fastcall ****v16)(); // r15
  unsigned int ClockSourceType; // eax
  int v20; // edi
  __int64 HibernateResumePc; // rax
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int HeterogeneousMemoryAttributesInterface; // eax
  int WatchdogType; // eax
  bool v29; // cc
  int Source[64]; // [rsp+20h] [rbp-E0h] BYREF

  memset_0(Source, 0, sizeof(Source));
  PerDeviceMsiLimitInformation = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a1 > 33 )
  {
    if ( a1 > 45 )
    {
      if ( a1 == 46 )
      {
        v15 = 8;
        if ( a2 == 8 )
        {
          v16 = (__int64 (__fastcall ****)())Source;
          *(_QWORD *)Source = HalpHvQueryHyperlaunchEntrypoint();
          goto LABEL_11;
        }
        return (unsigned int)-1073741820;
      }
      if ( a1 != 47 )
      {
        switch ( a1 )
        {
          case '0':
            return (unsigned int)HalpDmaGetRemappingInformation(a2, a4, (__int64)a3);
          case '2':
            if ( a2 != 24 )
            {
              return (unsigned int)-1073741820;
            }
            HeterogeneousMemoryAttributesInterface = HalpQueryHeterogeneousMemoryAttributesInterface(a3);
LABEL_85:
            PerDeviceMsiLimitInformation = HeterogeneousMemoryAttributesInterface;
            if ( HeterogeneousMemoryAttributesInterface >= 0 )
            {
              *a4 = 24;
            }
            return PerDeviceMsiLimitInformation;
          case '3':
            if ( a2 < 2 )
            {
              return (unsigned int)-1073741820;
            }
            PerDeviceMsiLimitInformation = HalpQueryPerDeviceMsiLimitInformation(a3);
            if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
            {
              *a4 = 2;
            }
            return PerDeviceMsiLimitInformation;
        }
        if ( a1 != 52 && a1 != 53 )
        {
          if ( a1 != 56 )
          {
            return (unsigned int)-1073741496;
          }
          v20 = 8;
          if ( a2 != 8 )
          {
            return (unsigned int)-1073741820;
          }
          HibernateResumePc = (__int64)HalpGetHibernateResumePc();
LABEL_115:
          *a3 = (__int64 (__fastcall *)(unsigned int, int, __int64, int))HibernateResumePc;
          goto LABEL_116;
        }
        return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
      }
      v20 = 4;
      if ( a2 < 4 )
      {
        return (unsigned int)-1073741820;
      }
      WatchdogType = HalpTimerQueryWatchdogType(a3);
LABEL_97:
      PerDeviceMsiLimitInformation = WatchdogType;
      if ( WatchdogType < 0 )
      {
        return PerDeviceMsiLimitInformation;
      }
LABEL_116:
      *a4 = v20;
      return PerDeviceMsiLimitInformation;
    }
    switch ( a1 )
    {
      case '-':
        return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
      case '"':
        v16 = (__int64 (__fastcall ****)())HalpFwBootPerformanceTable;
        if ( !HalpFwBootPerformanceTable )
        {
          return (unsigned int)-1073741822;
        }
        v15 = *(_DWORD *)(HalpFwBootPerformanceTable + 4);
        v29 = v15 <= HalpFwBootPerformanceTableMaximumLength;
        break;
      case '#':
        v16 = (__int64 (__fastcall ****)())HalpFwS3PerformanceTable;
        if ( !HalpFwS3PerformanceTable )
        {
          return (unsigned int)-1073741822;
        }
        v15 = *(_DWORD *)(HalpFwS3PerformanceTable + 4);
        v29 = v15 <= HalpFwS3PerformanceTableMaximumLength;
        break;
      case '$':
        return (unsigned int)HalpChannelPowerRequest((__int16 *)a3, a2, a4);
      case '%':
        v16 = &off_140009DA0;
        if ( a2 < 0x10 )
        {
          v16 = 0LL;
        }
        v15 = a2 < 0x10 ? 0 : 0x10;
        PerDeviceMsiLimitInformation = a2 < 0x10 ? 0xC0000004 : 0;
LABEL_29:
        if ( !v15 )
        {
          return PerDeviceMsiLimitInformation;
        }
        goto LABEL_30;
      case '\'':
        return (unsigned int)HalpInterruptQueryControllerInfo(a2, a3, a4);
      case '(':
        if ( a2 < 0x10 )
        {
          return (unsigned int)-1073741820;
        }
        PerDeviceMsiLimitInformation = HalpQueryIommuReservedRegionInformation((__int64)a3, a2);
        if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
        {
          *a4 = 16;
        }
        return PerDeviceMsiLimitInformation;
      case '+':
        v20 = 4;
        if ( (HalpPlatformFlags & 4) != 0 )
        {
          return (unsigned int)-1073741637;
        }
        if ( a2 < 4 )
        {
          return (unsigned int)-1073741820;
        }
        WatchdogType = HalpQueryAcpiWakeAlarmSystemPowerState((PLARGE_INTEGER)a3);
        goto LABEL_97;
      case ',':
        return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
      default:
        return (unsigned int)-1073741496;
    }
    if ( v29 )
    {
      if ( a2 < v15 )
      {
        goto LABEL_112;
      }
      goto LABEL_29;
    }
    return (unsigned int)-1073741822;
  }
  if ( a1 == 33 )
  {
    return (unsigned int)HalpQueryDebuggerInformation(a3, a2, (unsigned int *)a4);
  }
  if ( a1 > 20 )
  {
    v13 = a1 - 23;
    if ( !v13 )
    {
      return (unsigned int)HalpGetProcessorBrandString(a2, (__int64)a3, a4);
    }
    v14 = v13 - 2;
    if ( !v14 )
    {
      v15 = 12;
      if ( a2 >= 0xC )
      {
        v16 = (__int64 (__fastcall ****)())Source;
        ClockSourceType = HalpTimerQueryClockSourceType(Source);
LABEL_10:
        PerDeviceMsiLimitInformation = ClockSourceType;
LABEL_11:
        *a4 = v15;
        RtlCopyDeviceMemory(a3, v16, v15);
        return PerDeviceMsiLimitInformation;
      }
      return (unsigned int)-1073741820;
    }
    v22 = v14 - 1;
    if ( !v22 )
    {
      v15 = 8;
      if ( a2 >= 8 )
      {
        v16 = (__int64 (__fastcall ****)())Source;
        ClockSourceType = HalpAuditQueryResults(Source);
        goto LABEL_10;
      }
      return (unsigned int)-1073741820;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v15 = 12;
      if ( a2 >= 0xC )
      {
        v16 = (__int64 (__fastcall ****)())Source;
        ClockSourceType = HalpInterruptGetIrtInfo(Source, v8, v10, v11);
        goto LABEL_10;
      }
      return (unsigned int)-1073741820;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v15 = 56;
      if ( a2 >= 0x38 )
      {
        v16 = (__int64 (__fastcall ****)())Source;
        ClockSourceType = HalpQuerySecondaryInterruptInformation((__int64)Source);
        goto LABEL_10;
      }
      return (unsigned int)-1073741820;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
        return (unsigned int)HalpQueryNumaRangeTableInformation(a3, a2, (unsigned int *)a4);
      }
      if ( v26 == 1 )
      {
        return (unsigned int)HalpQueryChannelTopologyInformation(a3, a2, a4);
      }
      return (unsigned int)-1073741496;
    }
    if ( a2 < 0x18 )
    {
      return (unsigned int)-1073741820;
    }
    HeterogeneousMemoryAttributesInterface = xKdEnumerateDebuggingDevices(v9, v8, v10);
    goto LABEL_85;
  }
  switch ( a1 )
  {
    case 20:
    case 1:
      return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
    case 7:
      return (unsigned int)HalpGetMcaLog();
    case 8:
      return (unsigned int)-1073741496;
    case 9:
      v16 = (__int64 (__fastcall ****)())Source;
      v15 = 4;
      Source[0] = HalpGetDisplayBiosInformation();
      goto LABEL_30;
  }
  if ( a1 != 11 )
  {
    if ( a1 != 12 )
    {
      if ( a1 != 13 )
      {
        if ( a1 != 16 )
        {
          if ( a1 != 17 )
          {
            return (unsigned int)-1073741496;
          }
          v20 = 8;
          if ( a2 != 8 )
          {
            return (unsigned int)-1073741820;
          }
          HibernateResumePc = HalpDpQueryMaxHotPlugMemoryAddress();
          goto LABEL_115;
        }
        v15 = 456;
        if ( a2 >= 0x1C8 )
        {
          v16 = (__int64 (__fastcall ****)())&BadIOAddrList;
          goto LABEL_11;
        }
LABEL_112:
        *a4 = v15;
        return (unsigned int)-1073741820;
      }
      return (unsigned int)HalpGetMcaLog();
    }
    v16 = (__int64 (__fastcall ****)())Source;
    Source[0] = *(_DWORD *)a3;
    v15 = 144;
    PerDeviceMsiLimitInformation = xHalAllocatePmcCounterSet();
LABEL_30:
    if ( a2 < v15 )
    {
      v15 = a2;
    }
    goto LABEL_11;
  }
  if ( a2 != 64 )
  {
    return (unsigned int)-1073741820;
  }
  PerDeviceMsiLimitInformation = -1073741496;
  if ( HalpNumaConfig )
  {
    PerDeviceMsiLimitInformation = HalpGetAcpiStaticNumaTopology((__int64)a3, v8, v10, v11);
    if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
    {
      *a4 = 64;
    }
  }
  return PerDeviceMsiLimitInformation;
}
