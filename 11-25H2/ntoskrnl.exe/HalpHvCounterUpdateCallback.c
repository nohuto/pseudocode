/*
 * XREFs of HalpHvCounterUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalSocRequestApi
 */

__int64 __fastcall HalpHvCounterUpdateCallback(__int64 a1)
{
  __int64 result; // rax

  result = HalSocRequestApi(a1, (__int64)HalpHvCounterUpdateCallback, a1, 8u, &HalpHvTimerApi);
  if ( (int)result < 0 )
  {
    HalpHvTimerApi = 0LL;
  }
  return result;
}
