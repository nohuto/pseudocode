/*
 * XREFs of TcpDeferExecution @ 0x140100F88
 * Callers:
 *     TcpCheckSynRcvdLimit @ 0x1401355E4 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a2, v2);
}
