/*
 * XREFs of TxfReleaseTempTxLock @ 0x14003AB2C
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfReleaseTempTxLock(PVOID *a1)
{
  __int64 result; // rax

  ExAcquireResourceExclusiveLite(*((PERESOURCE *)*a1 + 17), 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  result = TxfDereferenceTxfFcb(*a1);
  *a1 = 0LL;
  return result;
}
