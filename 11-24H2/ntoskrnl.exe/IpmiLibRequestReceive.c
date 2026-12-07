/*
 * XREFs of IpmiLibRequestReceive
 * Callers:
 *     IpmiLibAddSelRecord
 * Callees:
 *     IpmiLibpKcsRequestAndReceive
 */

__int64 __fastcall IpmiLibRequestReceive(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  if ( DWORD1(WheaIpmiContext) == 1 )
  {
    return IpmiLibpKcsRequestAndReceive(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
