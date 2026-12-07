/*
 * XREFs of DctcpCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     DctcpUpdateEcnAlpha
 *     TcpCcmIncreaseCwndInCongestionAvoidance
 *     TcpCcmIncreaseCwndInSlowStart
 */

__int64 __fastcall DctcpCumulativeAck(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        int a11,
        char a12)
{
  unsigned int v13; // ecx
  unsigned int v17; // eax
  unsigned int *v18; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax

  v13 = a1[4];
  if ( v13 <= a6 )
  {
    *a1 += a6 - v13;
    if ( *a1 > a1[3] )
    {
      DctcpUpdateEcnAlpha(a1, a7, a9);
    }
  }
  a1[4] = 0;
  if ( a10 )
  {
    if ( a7 - a11 < 0 )
    {
      if ( a12 )
      {
        return 0LL;
      }
      if ( *a2 < a6 )
      {
        return 0LL;
      }
      v21 = *a2 - a6;
      *a2 = v21;
      if ( a6 < a5 )
      {
        return 0LL;
      }
      v20 = a5 + v21;
    }
    else
    {
      v20 = *a3;
    }
    *a2 = v20;
    return 0LL;
  }
  if ( *a2 < a8 )
  {
    if ( *a2 >= *a3 )
    {
      TcpCcmIncreaseCwndInCongestionAvoidance(a2, a4, a5, a8, a6, 1u);
    }
    else
    {
      v17 = TcpCcmIncreaseCwndInSlowStart(a2, *a3, a5, a8, a6, 1u);
      if ( v17 )
      {
        TcpCcmIncreaseCwndInCongestionAvoidance(v18, a4, a5, a8, v17, 1u);
      }
    }
  }
  return 0LL;
}
