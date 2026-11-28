/*
 * XREFs of TcpSynAttackNotifyCcb @ 0x1401524FC
 * Callers:
 *     TcpCheckSynRcvdLimit @ 0x140135774 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpSynAttackNotifyCcb(PVOID Argument1)
{
  ExNotifyCallback(TcpCcbObject, (PVOID)(unsigned int)Argument1, 0LL);
}
