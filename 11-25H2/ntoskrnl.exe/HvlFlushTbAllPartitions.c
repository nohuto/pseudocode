/*
 * XREFs of HvlFlushTbAllPartitions
 * Callers:
 *     MiFlushEntireTbDueToAttributeChange
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     VslFlushEntireTb
 */

__int64 HvlFlushTbAllPartitions()
{
  __int64 result; // rax
  __int64 v1[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( VslVsmEnabled )
  {
    if ( (HvlEnlightenments & 0x4000000) != 0 )
    {
      v1[0] = 0LL;
      v1[2] = 0LL;
      v1[1] = 531LL;
      return HvcallFastExtended(65538LL, v1, 0x18u, 0LL, 0);
    }
    else
    {
      return VslFlushEntireTb();
    }
  }
  return result;
}
