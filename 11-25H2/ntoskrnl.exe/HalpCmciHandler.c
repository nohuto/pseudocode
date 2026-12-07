/*
 * XREFs of HalpCmciHandler
 * Callers:
 *     HalpInterruptDeferredErrorService
 * Callees:
 *     __security_check_cookie
 *     HalpCmciSetProcessorConfigAMD
 *     HalpGetCpuVendor
 *     KeInsertQueueDpc
 *     KeIpiGenericCall
 *     KeQueryPerformanceCounter
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     WheaLogInternalEvent
 */

char HalpCmciHandler()
{
  KPCR *Pcr; // rax
  __int64 i; // rdi
  __int64 v2; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v4; // rdx
  LONGLONG v5; // rcx
  unsigned int v6; // eax
  unsigned __int8 CurrentIrql; // bp
  __int64 v8; // r14
  int v9; // edx
  unsigned __int8 v10; // si
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-48h] BYREF

  LOBYTE(Pcr) = HalpMcaWheaReady;
  memset(&Entry, 0, sizeof(Entry));
  if ( HalpMcaWheaReady )
  {
    Pcr = KeGetPcr();
    for ( i = *(_QWORD *)&Pcr->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      v2 = *(_QWORD *)(i + 172);
      if ( *(_QWORD *)(i + 16) && *(_QWORD *)(i + 24) )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        ++*(_DWORD *)(i + 124);
        v5 = PerformanceCounter.QuadPart - *(_QWORD *)(i + 112);
        if ( v5 >= HalpCmciThresholdTime )
        {
          *(LARGE_INTEGER *)(i + 112) = PerformanceCounter;
          v6 = 1;
          *(_DWORD *)(i + 120) = 1;
        }
        else
        {
          v6 = *(_DWORD *)(i + 120) + 1;
          *(_DWORD *)(i + 120) = v6;
        }
        if ( v6 > HalpCmciThresholdCount )
        {
          LODWORD(Pcr) = _InterlockedIncrement(&HalpCmciRevertToPolledMode);
          if ( (_DWORD)Pcr == 1 )
          {
            Entry.Header.PayloadLength = 0;
            Entry.Header.Signature = 1733060695;
            Entry.Header.Version = 1;
            Entry.Header.Length = 32;
            Entry.Header.Type = WheaEventLogEntryTypeWarning;
            Entry.Header.Id = WheaEventLogEntryIdCmcSwitchToPolling;
            Entry.Header.OwnerTag = 541868360;
            Entry.Header.Flags.AsULONG = 2;
            WheaLogInternalEvent(&Entry);
            KeIpiGenericCall(HalpDisableCmciOnProcessor, 0LL);
            LOBYTE(Pcr) = KeInsertQueueDpc((PRKDPC)(i + 48), 0LL, 0LL);
          }
          return (char)Pcr;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xEuLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v4.LowPart) = 14;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4.LowPart);
        }
        if ( !*(_BYTE *)(i + 128) )
        {
          v8 = *(_QWORD *)(i + 24);
          if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))HalpGetCpuVendor)(
                                  v5,
                                  (LARGE_INTEGER)v4.QuadPart) == 1 )
          {
            v10 = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v9) = 15;
              KiRaiseIrqlProcessIrqlFlags(v10, v9);
            }
            HalpCmciSetProcessorConfigAMD(v8, 1, v2);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
            }
            __writecr8(v10);
          }
          KeInsertQueueDpc((PRKDPC)(i + 48), 0LL, 0LL);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        LOBYTE(Pcr) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return (char)Pcr;
}
