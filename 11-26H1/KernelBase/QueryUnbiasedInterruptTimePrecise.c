/*
 * XREFs of QueryUnbiasedInterruptTimePrecise @ 0x1801114D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryUnbiasedInterruptTimePrecise(PULONGLONG lpUnbiasedInterruptTimePrecise)
{
  __int64 v2; // rdi
  LARGE_INTEGER InterruptTimePrecise; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  if ( BasepDiscountProcessFreezeTimeFromUnbiasedTime )
  {
    RtlQueryUnbiasedInterruptTimePrecise();
  }
  else
  {
    PerformanceCounter.QuadPart = 0LL;
    do
    {
      v2 = MEMORY[0x7FFE03B0];
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    while ( v2 != MEMORY[0x7FFE03B0] );
    *lpUnbiasedInterruptTimePrecise = InterruptTimePrecise.QuadPart - v2;
  }
}
