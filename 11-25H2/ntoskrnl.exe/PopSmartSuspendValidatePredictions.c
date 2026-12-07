/*
 * XREFs of PopSmartSuspendValidatePredictions
 * Callers:
 *     PopIdleGlobalUserPresenceCallback
 * Callees:
 *     PopSmartSuspendValidateSinglePrediction
 *     SSHSupportIsPlatformAoAc
 */

void PopSmartSuspendValidatePredictions()
{
  char *v0; // rdi
  __int64 v1; // rsi

  if ( SSHSupportIsPlatformAoAc() )
  {
    v0 = (char *)&PopSmartSuspendDecisionQueue;
    v1 = 16LL;
    do
    {
      PopSmartSuspendValidateSinglePrediction((__int64)v0, *(unsigned __int64 *)&SharedUserData.SystemTime.LowPart);
      v0 += 96;
      --v1;
    }
    while ( v1 );
  }
}
