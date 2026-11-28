/*
 * XREFs of TcpCcmIncreaseCwndInSlowStart @ 0x1400E5C80
 * Callers:
 *     DctcpCumulativeAck @ 0x1400E5B80 (DctcpCumulativeAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCcmIncreaseCwndInSlowStart(
        unsigned int *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax

  v6 = *a1;
  v7 = a5;
  if ( 8 * a3 < a5 )
    v7 = 8 * a3;
  if ( v6 + v7 / a6 < a4 )
  {
    v8 = a5;
    if ( 8 * a3 < a5 )
      v8 = 8 * a3;
    a4 = v6 + v8 / a6;
  }
  if ( a4 >= a2 )
  {
    *a1 = a2;
    return v6 - a2 + a5;
  }
  else
  {
    *a1 = a4;
    return 0LL;
  }
}
