/*
 * XREFs of FsRtlAllocatePoolWithQuotaTag
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithQuotaTag
 *     RtlRaiseStatus
 */

PVOID __fastcall FsRtlAllocatePoolWithQuotaTag(POOL_TYPE a1, unsigned int a2, ULONG a3)
{
  PVOID result; // rax

  result = ExAllocatePoolWithQuotaTag(a1, a2, a3);
  if ( !result )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
