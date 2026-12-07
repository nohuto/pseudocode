/*
 * XREFs of VerifierExAllocatePoolWithQuotaTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithQuotaTag
 *     RtlRaiseStatus
 */

PVOID __fastcall VerifierExAllocatePoolWithQuotaTag(POOL_TYPE PoolType, SIZE_T a2, ULONG a3)
{
  POOL_TYPE v3; // r10d
  __int32 v4; // ebx
  PVOID result; // rax

  v3 = PoolType & 0xFFFFFFF7;
  v4 = PoolType & 8;
  if ( (PoolType & 8) == 0 )
  {
    v3 = PoolType;
  }
  if ( VfExAllocPoolInternal == (__int64 (__fastcall *)(__int64))pXdvExAllocatePoolWithQuotaTag[0]
    || !pXdvExAllocatePoolWithQuotaTag[0] )
  {
    result = ExAllocatePoolWithQuotaTag(v3, a2, a3);
  }
  else
  {
    result = (PVOID)guard_dispatch_icall_no_overrides(v3 | 0x80u);
  }
  if ( !result && !v4 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
