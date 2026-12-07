/*
 * XREFs of PpmIdleGuestExecute
 * Callers:
 *     <none>
 * Callees:
 *     HalProcessorIdle
 */

__int64 __fastcall PpmIdleGuestExecute(__int64 a1, __int64 a2, int a3)
{
  if ( !a3 )
  {
    HalProcessorIdle();
  }
  __readmsr(0x400000F0u);
  return 0LL;
}
