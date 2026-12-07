/*
 * XREFs of TxfReleaseTempTxLock
 * Callers:
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextUndo
 * Callees:
 *     TxfDereferenceTxfFcb
 */

void __fastcall TxfReleaseTempTxLock(_QWORD **a1)
{
  ExAcquireResourceExclusiveLite((PERESOURCE)(*a1)[17], 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  TxfDereferenceTxfFcb(*a1, 1);
  *a1 = 0LL;
}
