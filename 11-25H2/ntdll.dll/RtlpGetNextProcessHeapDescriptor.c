/*
 * XREFs of RtlpGetNextProcessHeapDescriptor
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlpQueryExtendedHeapInformation
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     <none>
 */

__int64 *__fastcall RtlpGetNextProcessHeapDescriptor(__int64 **a1)
{
  __int64 *result; // rax

  result = (__int64 *)RtlpProcessHeaps;
  if ( a1 )
  {
    result = *a1;
  }
  if ( result == &RtlpProcessHeaps )
  {
    return 0LL;
  }
  return result;
}
