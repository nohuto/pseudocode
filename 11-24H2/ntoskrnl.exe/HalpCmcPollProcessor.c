/*
 * XREFs of HalpCmcPollProcessor
 * Callers:
 *     HalpCmciPollProcessor
 *     HalpCmcWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpCmcIsDpcTimeRunningLow
 *     HalpCmcLogPollingTimeoutEvent
 *     HalpGetCpuVendor
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     KeQueryDpcWatchdogInformation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpCmcPollProcessor(_WHEA_ERROR_PACKET_V2 *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // r12d
  unsigned __int8 CurrentIrql; // si
  char v9; // r15
  __int64 v10; // rcx
  int v11; // edx
  char v12; // r14
  char v13; // bp
  PWHEA_ERROR_PACKET v14; // rcx
  __int64 v15; // rax
  char v16; // [rsp+30h] [rbp-58h]
  char CpuVendor; // [rsp+31h] [rbp-57h]
  _WHEA_ERROR_SEVERITY v18; // [rsp+34h] [rbp-54h] BYREF
  PWHEA_ERROR_PACKET ErrorPacket; // [rsp+38h] [rbp-50h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-48h] BYREF

  v18 = WheaErrSevRecoverable;
  ErrorPacket = a1;
  v4 = 0;
  v16 = a2;
  v5 = 0;
  CurrentIrql = 0;
  v9 = a2;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  CpuVendor = HalpGetCpuVendor(0LL, a2);
  while ( (int)HalpMcaReadErrorPresence(v10, a3) >= 0 )
  {
    v12 = 0;
    v13 = 0;
    if ( !v9 )
    {
      goto LABEL_4;
    }
    v10 = 2LL;
    v12 = 1;
    if ( KeGetCurrentIrql() < 2u )
    {
      v13 = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      }
    }
    if ( _InterlockedCompareExchange(&HalpCmcLock, 1, 0) )
    {
      if ( v13 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    else
    {
LABEL_4:
      if ( (int)HalpMcaReadError(1, &ErrorPacket[1], (int *)&v18, 0LL, a3) < 0 )
      {
        if ( v9 )
        {
          if ( v12 )
          {
            _InterlockedExchange(&HalpCmcLock, 0);
          }
          if ( v13 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
        }
        break;
      }
      v14 = ErrorPacket;
      if ( CpuVendor == 2 )
      {
        v15 = (*(_QWORD *)ErrorPacket[1].NotifyType.Data4 >> 38) & 0x7FFFLL;
      }
      else
      {
        LODWORD(v15) = 1;
      }
      ErrorPacket->Flags.AsULONG = 0;
      v4 += v15;
      v14->ErrorSeverity = v18;
      HalpMcaReportError(v14, (__int64)&v14[1], a3);
      HalpMcaClearError((__int64)&ErrorPacket[1], a3);
      if ( v16 )
      {
        if ( v12 )
        {
          _InterlockedExchange(&HalpCmcLock, 0);
        }
        if ( v13 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
      }
      ++v5;
      if ( HalpCmcPollCount != -1 && HalpCmcPollCount && v5 >= HalpCmcPollCount )
      {
        break;
      }
      v9 = v16;
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( !KeQueryDpcWatchdogInformation(&WatchdogInformation) )
      {
        if ( HalpCmcIsDpcTimeRunningLow((int *)&WatchdogInformation) )
        {
          HalpCmcLogPollingTimeoutEvent((__int128 *)&WatchdogInformation, v5);
          break;
        }
      }
    }
  }
  *(_DWORD *)(a4 + 164) = v4;
  if ( v4 > *(_DWORD *)(a4 + 168) )
  {
    *(_DWORD *)(a4 + 168) = v4;
  }
}
