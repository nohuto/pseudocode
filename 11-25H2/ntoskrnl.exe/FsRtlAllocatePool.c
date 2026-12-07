/*
 * XREFs of FsRtlAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithTag
 *     RtlRaiseStatus
 */

PVOID __fastcall FsRtlAllocatePool(POOL_TYPE a1, unsigned int a2)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag(a1, a2, 'trSF');
  if ( !result )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
