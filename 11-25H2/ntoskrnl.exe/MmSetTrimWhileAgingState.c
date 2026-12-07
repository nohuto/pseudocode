/*
 * XREFs of MmSetTrimWhileAgingState
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     MiSetTrimWhileAgingState
 *     PsGetNextPartition
 */

__int64 *__fastcall MmSetTrimWhileAgingState(__int64 a1)
{
  __int64 *i; // rcx
  __int64 *result; // rax
  __int64 *v4; // rbx

  for ( i = 0LL; ; i = v4 )
  {
    result = PsGetNextPartition(i);
    v4 = result;
    if ( !result )
    {
      break;
    }
    MiSetTrimWhileAgingState(*result, a1);
  }
  return result;
}
