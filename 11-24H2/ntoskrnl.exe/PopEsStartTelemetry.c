/*
 * XREFs of PopEsStartTelemetry
 * Callers:
 *     PopEsExitSleep
 *     PopEsWorker
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

char PopEsStartTelemetry()
{
  int v0; // r8d
  int v1; // ecx
  char v2; // al
  char result; // al
  __m128i v4; // [rsp+20h] [rbp-38h]

  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
  v4 = (__m128i)xmmword_140F0C748;
  PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0C738);
  v0 = 0;
  PopEsLastStateChangeTimeStamp = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v1 = _mm_cvtsi128_si32(_mm_srli_si128(v4, 12));
  v2 = _mm_cvtsi128_si32(v4);
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v4, 1)) )
  {
    v0 = v1;
  }
  PopEsAcOnline = v2;
  PopEsLastBatteryThreshold = dword_140F0D0B0;
  result = byte_140F0D0B5;
  PopEsLastUserAwaySetting = byte_140F0D0B5;
  PopEsLastBatteryCharge = v0;
  return result;
}
