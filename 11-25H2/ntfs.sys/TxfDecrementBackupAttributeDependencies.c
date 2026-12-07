/*
 * XREFs of TxfDecrementBackupAttributeDependencies
 * Callers:
 *     TxfDereferenceBackupAttributeForTxfVscb
 *     TxfDetachBackupAttributeFromTxfVscb
 * Callees:
 *     ClearFlagInterlocked
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // r9

  v1 = a1;
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 528) + 36LL) )
  {
    ClearFlagInterlocked((unsigned int *)(a1 + 200), 1024);
  }
  return *(unsigned int *)(*(_QWORD *)(v1 + 528) + 36LL);
}
