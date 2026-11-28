/*
 * XREFs of ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180242EB4
 * Callers:
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18013BBE4 (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(double a1, __int64 *a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp+10h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  *a2 = *(_QWORD *)&SystemTimeAsFileTime - (unsigned int)(int)((double)(int)PerformanceCount.LowPart * a1);
}
