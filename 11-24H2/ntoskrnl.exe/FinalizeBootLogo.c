/*
 * XREFs of FinalizeBootLogo
 * Callers:
 *     StartFirstUserProcess
 * Callees:
 *     InbvAcquireLock
 *     InbvGetDisplayState
 *     InbvReleaseLock
 */

__int64 __fastcall FinalizeBootLogo(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h]

  InbvAcquireLock(a1);
  if ( !(unsigned int)InbvGetDisplayState(v1) )
  {
    LODWORD(v4) = 0;
    VidSolidColorFill(0LL, 0LL, 639LL, 479LL, v4);
  }
  PltRotBarStatus = 3;
  return InbvReleaseLock(v2);
}
