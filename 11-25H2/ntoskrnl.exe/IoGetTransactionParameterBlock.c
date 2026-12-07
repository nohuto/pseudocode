/*
 * XREFs of IoGetTransactionParameterBlock
 * Callers:
 *     IopTrackLink
 * Callees:
 *     <none>
 */

PTXN_PARAMETER_BLOCK __stdcall IoGetTransactionParameterBlock(PFILE_OBJECT FileObject)
{
  PTXN_PARAMETER_BLOCK result; // rax

  result = (PTXN_PARAMETER_BLOCK)FileObject->FileObjectExtension;
  if ( result )
  {
    return (PTXN_PARAMETER_BLOCK)result->TransactionObject;
  }
  return result;
}
