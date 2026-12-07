/*
 * XREFs of MiReleasePrefetchGapPages
 * Callers:
 *     MiPfPutPagesInTransition
 * Callees:
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlinkPageChainHead
 */

__int64 *__fastcall MiReleasePrefetchGapPages(__int64 a1)
{
  __int64 i; // rbx
  __int64 *result; // rax

  for ( i = a1; ; a1 = i )
  {
    result = MiUnlinkPageChainHead(a1);
    if ( !result )
    {
      break;
    }
    MiReturnPfnReferenceCountAtDpc((__int64)result);
  }
  return result;
}
