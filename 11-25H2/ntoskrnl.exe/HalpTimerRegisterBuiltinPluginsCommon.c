/*
 * XREFs of HalpTimerRegisterBuiltinPluginsCommon
 * Callers:
 *     HalpInitializeTimers
 *     HalpTimerInitializeEarlyStallSource
 * Callees:
 *     HalpApicTimerDiscover
 *     HalpArtDiscover
 *     HalpHpetDiscover
 *     HalpHvDiscover
 *     HalpHvWatchdogDiscover
 *     HalpPmTimerDiscover
 *     HalpTscDiscover
 *     HalpWdatDiscover
 */

__int64 __fastcall HalpTimerRegisterBuiltinPluginsCommon(int a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  if ( !a1 )
  {
    return HalpTscDiscover();
  }
  if ( a1 != 1 )
  {
    return 0LL;
  }
  result = HalpPmTimerDiscover();
  if ( (int)result >= 0 )
  {
    result = HalpHpetDiscover();
    if ( (int)result >= 0 )
    {
      result = HalpApicTimerDiscover();
      if ( (int)result >= 0 )
      {
        result = HalpArtDiscover();
        if ( (int)result >= 0 )
        {
          result = HalpHvWatchdogDiscover();
          if ( (int)result >= 0 )
          {
            result = HalpHvDiscover(v2);
            if ( (int)result >= 0 )
            {
              return HalpWdatDiscover();
            }
          }
        }
      }
    }
  }
  return result;
}
