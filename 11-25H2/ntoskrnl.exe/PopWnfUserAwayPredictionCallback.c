/*
 * XREFs of PopWnfUserAwayPredictionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUpdateSmartUserPresencePredictions
 */

__int64 __fastcall PopWnfUserAwayPredictionCallback(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-10h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v3 = 8;
  v1 = ExQueryWnfStateData(a1, &v5, &v4, &v3);
  if ( v1 >= 0 )
  {
    if ( v3 >= 8 )
    {
      PopAcquirePolicyLock();
      PopUpdateSmartUserPresencePredictions(v4, 3);
      PopReleasePolicyLock();
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v1;
}
