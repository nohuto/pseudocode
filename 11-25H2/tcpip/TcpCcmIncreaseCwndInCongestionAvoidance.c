/*
 * XREFs of TcpCcmIncreaseCwndInCongestionAvoidance @ 0x1400E5DB0
 * Callers:
 *     DctcpCumulativeAck @ 0x1400E5B80 (DctcpCumulativeAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCcmIncreaseCwndInCongestionAvoidance(
        unsigned int *a1,
        unsigned int *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 result; // rax

  result = a5 / a6;
  *a2 += result;
  if ( *a2 >= *a1 )
  {
    result = *a1 + a3;
    if ( (unsigned int)result < a4 )
      a4 = *a1 + a3;
    *a1 = a4;
    *a2 = 0;
  }
  return result;
}
