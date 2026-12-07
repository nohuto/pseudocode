/*
 * XREFs of PopDiagComputeEarlyHiberStats
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeGetPrcb
 *     KeQueryPerformanceCounter
 *     PpmConvertTime
 */

__int64 PopDiagComputeEarlyHiberStats()
{
  __int64 Prcb; // rax
  __int64 *v1; // r11
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  qword_140F0CAA8 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F07990;
  Prcb = KeGetPrcb(0);
  v1 = &qword_140003128;
  v2 = 59LL;
  qword_140F0CA70 = 1000LL * *(unsigned int *)(Prcb + 68);
  do
  {
    if ( (v1[1] & 0x20000000) != 0 )
    {
      v4 = *(__int64 *)((char *)&qword_140F0C978 + *v1);
      if ( v4 > PopSstDiagResumeClock )
      {
        v4 -= qword_140F07988;
      }
      v3 = *v1;
      *(__int64 *)((char *)&qword_140F0C978 + v3) = PpmConvertTime(
                                                      v4,
                                                      1000000LL * KeGetCurrentPrcb()->MHz,
                                                      PopQpcFrequency);
    }
    v1 += 3;
    --v2;
  }
  while ( v2 );
  result = qword_140F0CA68 - qword_140F0C9E8;
  qword_140F0C9E0 = qword_140F0CA68 - qword_140F0C9E8;
  return result;
}
