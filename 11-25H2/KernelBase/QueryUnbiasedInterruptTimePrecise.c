/*
 * XREFs of QueryUnbiasedInterruptTimePrecise @ 0x1800BC7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryUnbiasedInterruptTimePrecise(PULONGLONG lpUnbiasedInterruptTimePrecise)
{
  __int64 v2; // rbx
  LARGE_INTEGER InterruptTimePrecise; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  do
  {
    v2 = MEMORY[0x7FFE03B0];
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  while ( v2 != MEMORY[0x7FFE03B0] );
  *lpUnbiasedInterruptTimePrecise = InterruptTimePrecise.QuadPart - v2;
}
