/*
 * XREFs of TcpCheckSynDropRate @ 0x140104104
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpCheckSynDropRate(int a1)
{
  int v1; // eax

  if ( !SynDropRateNextExpirationTick || a1 - SynDropRateNextExpirationTick >= 0 )
  {
    if ( SynAttackInProgress )
    {
      SynDropRateNextExpirationTick = a1 + 500;
      if ( a1 == -500 )
        SynDropRateNextExpirationTick = 1;
      v1 = SynDropRate + 0x3FFF;
      if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
        v1 = 0xFFFF;
      SynDropRate = v1;
    }
    else
    {
      SynDropRate = 0;
      SynDropRateNextExpirationTick = 0;
    }
  }
}
