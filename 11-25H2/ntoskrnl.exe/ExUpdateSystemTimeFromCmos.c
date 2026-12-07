/*
 * XREFs of ExUpdateSystemTimeFromCmos
 * Callers:
 *     ExpTimeRefreshWork
 *     KdpTimeSlipWork
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     ExLocalTimeToSystemTime
 *     ExpSetSystemTime
 *     HalQueryRealTimeClock
 *     RtlTimeFieldsToTime
 */

void __fastcall ExUpdateSystemTimeFromCmos(char a1, unsigned int a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax
  LARGE_INTEGER Time; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  TIME_FIELDS TimeFields; // [rsp+48h] [rbp-18h] BYREF

  SystemTime.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  if ( !a2 )
  {
    a2 = ExpMaxTimeSeperationBeforeCorrect;
  }
  v3 = 10000000LL * a2;
  if ( HalQueryRealTimeClock(&TimeFields) && RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    if ( ExpRealTimeIsUniversal )
    {
      SystemTime = Time;
    }
    else
    {
      ExLocalTimeToSystemTime(&Time, &SystemTime);
    }
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( SystemTime.QuadPart <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - SystemTime.QuadPart;
    }
    else
    {
      v4 = SystemTime.QuadPart - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v4 > v3 )
    {
      ExpSetSystemTime(0, a1, 2);
    }
  }
}
