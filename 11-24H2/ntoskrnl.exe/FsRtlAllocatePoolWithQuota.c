/*
 * XREFs of FsRtlAllocatePoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithQuotaTag
 *     RtlRaiseStatus
 */

PVOID __fastcall FsRtlAllocatePoolWithQuota(POOL_TYPE a1, unsigned int a2)
{
  PVOID result; // rax

  result = ExAllocatePoolWithQuotaTag(a1, a2, 'trSF');
  if ( !result )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
