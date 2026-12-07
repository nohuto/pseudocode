/*
 * XREFs of HUBMISC_StartPortPowerOnTimer
 * Callers:
 *     HUBPSM20_WaitingForPortPowerOnTimerOnResume
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall HUBMISC_StartPortPowerOnTimer(__int64 *a1)
{
  __int64 v1; // rax
  _EX_TIMER *v2; // rcx
  LONGLONG v3; // rdx

  v1 = *a1;
  v2 = (_EX_TIMER *)a1[164];
  v3 = -1000000LL;
  if ( *(_BYTE *)(v1 + 240) )
  {
    v3 = -3000000LL;
  }
  return ExSetTimer(v2, v3, 0LL, 0LL);
}
