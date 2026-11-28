/*
 * XREFs of TxfGetTransactionFromFileObject @ 0x1402057D0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     <none>
 */

PTXN_PARAMETER_BLOCK __fastcall TxfGetTransactionFromFileObject(_FILE_OBJECT *a1, USHORT *a2)
{
  PTXN_PARAMETER_BLOCK result; // rax
  PVOID TransactionObject; // rcx

  result = IoGetTransactionParameterBlock(a1);
  if ( result )
  {
    TransactionObject = result->TransactionObject;
    if ( a2 )
      *a2 = result->TxFsContext;
    return (PTXN_PARAMETER_BLOCK)TransactionObject;
  }
  else if ( a2 )
  {
    *a2 = -2;
  }
  return result;
}
