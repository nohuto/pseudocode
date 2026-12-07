/*
 * XREFs of PopBootBatteryStatusWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 *     SshpSessionManagerSendControlEventSlimEtl
 */

__int64 PopBootBatteryStatusWorker()
{
  __m128i v0; // xmm1
  int v2; // [rsp+20h] [rbp-60h] BYREF
  int v3; // [rsp+28h] [rbp-58h] BYREF
  __int128 v4; // [rsp+50h] [rbp-30h] BYREF
  int *v5; // [rsp+60h] [rbp-20h]
  int v6; // [rsp+68h] [rbp-18h]
  int v7; // [rsp+6Ch] [rbp-14h]

  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
  v4 = xmmword_140F0C748;
  PopReleaseRwLock((signed __int64 *)&xmmword_140F0C738);
  v0 = (__m128i)v4;
  v7 = 0;
  *(_QWORD *)&v4 = &v2;
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(v0, 8));
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(v0, 12));
  *((_QWORD *)&v4 + 1) = 4LL;
  v5 = &v3;
  v6 = 4;
  Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage();
  return SshpSessionManagerSendControlEventSlimEtl(
           (__int64)SLEEPSTUDY_EVT_BOOT_BATTERY_STATUS_CONTROL_EVENT,
           2u,
           (__int64)&v4);
}
