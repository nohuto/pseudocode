/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x14014E9B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x14012FA04 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(KSPIN_LOCK *a1, int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(a1[85] + 64));
  return TcpContinueCreateAndConnect(a1, a2, 0);
}
