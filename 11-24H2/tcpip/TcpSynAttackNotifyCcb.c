/*
 * XREFs of TcpSynAttackNotifyCcb @ 0x14015271C
 * Callers:
 *     TcpCheckSynRcvdLimit @ 0x1401355E4 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpSynAttackNotifyCcb(PVOID Argument1)
{
  ExNotifyCallback(TcpCcbObject, (PVOID)(unsigned int)Argument1, 0LL);
}
