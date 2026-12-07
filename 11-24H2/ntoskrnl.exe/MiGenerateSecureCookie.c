/*
 * XREFs of MiGenerateSecureCookie
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExGenRandom
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall MiGenerateSecureCookie(__int64 a1)
{
  unsigned __int64 UnbiasedInterruptTime; // rcx
  unsigned __int64 v2; // rax
  __int64 v3; // r11
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 result; // rax

  LOBYTE(a1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  v2 = __rdtsc();
  v4 = *(unsigned int *)(v3 + 34384) ^ *(unsigned int *)(v3 + 11576) ^ (((UnbiasedInterruptTime >> 28) ^ (((unsigned __int64)HIDWORD(v2) << 32) | (unsigned int)v2)) >> 4) ^ (UnbiasedInterruptTime << 32);
  v5 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  result = v4 ^ (v5 | (unsigned int)ExGenRandom(0));
  if ( !result )
  {
    return 1LL;
  }
  return result;
}
