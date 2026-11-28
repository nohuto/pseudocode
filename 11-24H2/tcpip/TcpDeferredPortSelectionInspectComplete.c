/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x14014E880
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x14012F874 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(KSPIN_LOCK *a1, int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(a1[85] + 64));
  return TcpContinueCreateAndConnect(a1, a2, 0);
}
