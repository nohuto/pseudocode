/*
 * XREFs of LdrpGenSecurityCookie
 * Callers:
 *     LdrInitSecurityCookie
 * Callees:
 *     NtQueryPerformanceCounter
 */

unsigned __int64 __fastcall LdrpGenSecurityCookie(__int64 a1)
{
  unsigned __int64 v2; // rdi
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  v2 = LODWORD(NtCurrentTeb()->ClientId.UniqueThread) ^ LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) ^ (int)SharedUserData.SystemTime.LowPart ^ (unsigned __int64)SharedUserData.SystemTime.High1Time ^ (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) ^ ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24 << 24);
  NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
  return a1 ^ v2 ^ PerformanceCounter.QuadPart ^ ((unsigned __int64)PerformanceCounter.LowPart << 32);
}
