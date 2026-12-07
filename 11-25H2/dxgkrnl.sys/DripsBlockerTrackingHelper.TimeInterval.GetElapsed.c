/*
 * XREFs of ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 * Callers:
 *     ?AddActiveTime@DripsBlockerTrackingHelper@@IEAAXII@Z
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?Stop@TimeInterval@DripsBlockerTrackingHelper@@QEAA_KXZ
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 */

unsigned __int64 __fastcall DripsBlockerTrackingHelper::TimeInterval::GetElapsed(__int64 a1)
{
  __int64 v2; // rdi
  LARGE_INTEGER v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int128 v5; // rax
  unsigned __int64 v6; // kr00_8
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v8 = 0LL;
  v4 = v3.QuadPart - a1;
  v6 = v3.QuadPart - a1;
  v5 = (unsigned __int64)(v3.QuadPart - a1) * (unsigned __int128)0x989680uLL;
  if ( is_mul_ok(v6, 0x989680uLL) )
  {
    return v5 / (unsigned __int64)PerformanceFrequency.QuadPart;
  }
  v8 = -1LL;
  if ( (int)RtlULongLongMult(v4, 0x3E8uLL, &v8) >= 0
    && (int)RtlULongLongMult(v8 / PerformanceFrequency.QuadPart, 0x2710uLL, &v8) >= 0 )
  {
    return v8;
  }
  return v2;
}
