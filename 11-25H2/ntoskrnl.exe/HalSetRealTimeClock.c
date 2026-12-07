/*
 * XREFs of HalSetRealTimeClock
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     GetBootSystemTime
 *     NtSetSystemTime
 * Callees:
 *     __security_check_cookie
 *     HalEfiSetTime
 *     HalpSetAcpiRealTimeClock
 *     HalpUtcTimeToAcpiRealTime
 *     HalpWriteCmosTime
 *     KeQueryPerformanceCounter
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 */

char __fastcall HalSetRealTimeClock(__int16 *a1)
{
  char result; // al
  LONGLONG QuadPart; // rbx
  char v4; // di
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-40h] BYREF
  LONGLONG v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 InputBuffer; // [rsp+40h] [rbp-20h] BYREF

  SystemTime.QuadPart = 0LL;
  InputBuffer = 0LL;
  result = RtlpTimeFieldsToTime(a1, (__int64 *)&SystemTime);
  if ( result )
  {
    if ( ExpRealTimeIsUniversal )
    {
      QuadPart = SystemTime.QuadPart;
    }
    else
    {
      QuadPart = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + SystemTime.QuadPart;
      SystemTime.QuadPart = QuadPart;
    }
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      HalpWriteCmosTime((unsigned __int8 *)a1);
      v4 = 1;
    }
    else
    {
      v4 = 0;
    }
    v5 = SystemPowerPhase;
    v6 = -1073741823;
    if ( KeGetCurrentIrql() >= 2u
      || SystemPowerPhase
      || (v6 = HalpUtcTimeToAcpiRealTime(&SystemTime, (PLARGE_INTEGER)&InputBuffer), v6 < 0)
      || (v6 = HalpSetAcpiRealTimeClock(&InputBuffer), v6 < 0) )
    {
      if ( v4 != 1 && HalFirmwareTypeEfi && v5 && (HalpPlatformFlags & 8) == 0 )
      {
        v7 = HalEfiSetTime((__int64 *)&SystemTime);
        QuadPart = SystemTime.QuadPart;
        v6 = v7;
      }
    }
    if ( v6 >= 0 )
    {
      v4 = 1;
    }
    v11 = 0LL;
    if ( SystemPowerPhase != 2 )
    {
      v10 = QuadPart;
      RtlpTimeToTimeFields(&v10, &v11);
      if ( (__int16)v11 > 1601 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v4 = 1;
        dword_140FC2560 = PerformanceCounter.HighPart;
        qword_140FC2558 = PerformanceCounter.QuadPart;
        dword_140FC2554 = SystemTime.HighPart;
        qword_140FC254C = QuadPart;
        dword_140FC2548 = PerformanceCounter.HighPart;
        VrtcTime = PerformanceCounter.QuadPart;
        HalpVrtcTimeStale = 0;
      }
    }
    return v4;
  }
  return result;
}
