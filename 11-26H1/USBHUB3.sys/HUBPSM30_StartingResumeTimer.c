/*
 * XREFs of HUBPSM30_StartingResumeTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBPSM30_StartingResumeTimer(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 1312LL), -5000000LL, 0LL, 0LL);
  return 3013LL;
}
