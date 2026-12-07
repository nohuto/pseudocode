/*
 * XREFs of TpWaitForJobNotification
 * Callers:
 *     <none>
 * Callees:
 *     TppBarrierAdjust
 *     TppJobpRundownJob
 *     TppJobpValidateJob
 */

int __fastcall TpWaitForJobNotification(_RTL_SRWLOCK *a1)
{
  int result; // eax

  result = TppJobpValidateJob((__int64)a1, 0);
  if ( result )
  {
    TppJobpRundownJob((__int64)a1);
    return TppBarrierAdjust(a1 + 16, 0, 1);
  }
  return result;
}
