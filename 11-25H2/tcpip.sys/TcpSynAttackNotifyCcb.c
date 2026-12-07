/*
 * XREFs of TcpSynAttackNotifyCcb
 * Callers:
 *     TcpCheckSynRcvdLimit
 * Callees:
 *     <none>
 */

void __fastcall TcpSynAttackNotifyCcb(PVOID Argument1)
{
  ExNotifyCallback(TcpCcbObject, (PVOID)(unsigned int)Argument1, 0LL);
}
