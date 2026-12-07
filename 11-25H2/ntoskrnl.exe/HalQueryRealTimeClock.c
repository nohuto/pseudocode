/*
 * XREFs of HalQueryRealTimeClock
 * Callers:
 *     ExpRefreshSystemTime
 *     ExUpdateSystemTimeFromCmos
 *     GetBootSystemTime
 *     HaliSetWakeAlarm
 *     HalpCheckWakeupTimeAndAdjust
 *     NtSetSystemTime
 * Callees:
 *     __security_check_cookie
 *     HalEfiGetTime
 *     HalpAcpiRealTimeToUtcTime
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryVirtualRtc
 *     HalpReadCmosTime
 *     HalpSetVirtualRtc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 */

char __fastcall HalQueryRealTimeClock(_WORD *a1)
{
  char v2; // si
  int v3; // edx
  char v4; // bl
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v6; // rdx
  int v8; // ebx
  int AcpiRealTimeClock; // eax
  unsigned __int8 CurrentIrql; // di
  int Time; // ebx
  bool v12; // [rsp+20h] [rbp-40h] BYREF
  LARGE_INTEGER v13; // [rsp+28h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout[2]; // [rsp+40h] [rbp-20h] BYREF

  v13.QuadPart = 0LL;
  v12 = 0;
  v2 = 0;
  *(_OWORD *)&Timeout[0].LowPart = 0LL;
  v14 = 0LL;
  HalpSetVirtualRtc(0LL);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpReadCmosTime(&v14);
    v4 = 1;
    if ( RtlpTimeFieldsToTime((__int16 *)&v14, (__int64 *)&v13) )
    {
      if ( !ExpRealTimeIsUniversal )
      {
        v13.QuadPart += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
      }
      goto LABEL_5;
    }
  }
  v8 = SystemPowerPhase;
  if ( KeGetCurrentIrql() < 2u && !SystemPowerPhase )
  {
    AcpiRealTimeClock = HalpQueryAcpiRealTimeClock(Timeout);
    if ( AcpiRealTimeClock < 0 )
    {
      if ( AcpiRealTimeClock == -1073740651 )
      {
        v2 = 1;
      }
      else if ( AcpiRealTimeClock != -1073741822 )
      {
        _InterlockedOr(&HalpTimerRtcErrorCode, 2u);
      }
    }
    else if ( (int)HalpAcpiRealTimeToUtcTime((__int64)Timeout, &v13) >= 0 )
    {
LABEL_15:
      v4 = 1;
LABEL_5:
      if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > v13.QuadPart + 864000000000LL )
      {
        v13 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        _InterlockedOr(&HalpTimerRtcErrorCode, 1u);
      }
      if ( !ExpRealTimeIsUniversal )
      {
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        v13.QuadPart = v6 - *(_QWORD *)(CurrentServerSiloGlobals[153] + 440LL);
      }
      RtlpTimeToTimeFields((__int64 *)&v13, a1);
      return v4;
    }
  }
  if ( HalFirmwareTypeEfi && v8 && (HalpPlatformFlags & 8) == 0 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      Time = HalEfiGetTime(&v13);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v3) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
      }
      Time = HalEfiGetTime(&v13);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    if ( Time >= 0 )
    {
      goto LABEL_15;
    }
    if ( Time != -1073741822 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 4u);
    }
  }
  v4 = HalpQueryVirtualRtc(&v13, &v12);
  if ( v4 )
  {
    if ( !v12 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 8u);
    }
    goto LABEL_5;
  }
  if ( !v2 )
  {
    _InterlockedOr(&HalpTimerRtcErrorCode, 0x10u);
  }
  return v4;
}
