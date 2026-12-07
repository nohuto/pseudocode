/*
 * XREFs of IsRaplSupported
 * Callers:
 *     InitDriver
 *     InitEnergyCountersOnCurrentProcessor
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsRaplSupported()
{
  __int128 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  GetCpuIdInfo(0x80000000, &v1);
  if ( (unsigned int)v1 < 7 )
  {
    return 0;
  }
  GetCpuIdInfo(0x80000007, &v2);
  return (WORD6(v2) & 0x4000) != 0;
}
