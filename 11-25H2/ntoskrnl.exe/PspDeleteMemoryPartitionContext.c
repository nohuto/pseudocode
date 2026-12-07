/*
 * XREFs of PspDeleteMemoryPartitionContext
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PspDeleteMemoryPartitionContext(void *a1)
{
  LONG_PTR result; // rax

  if ( a1 )
  {
    return ObfDereferenceObjectWithTag(a1, 'bJsP');
  }
  return result;
}
