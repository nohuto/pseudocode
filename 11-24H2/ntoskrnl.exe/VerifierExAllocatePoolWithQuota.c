/*
 * XREFs of VerifierExAllocatePoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithQuota
 *     RtlRaiseStatus
 */

PVOID __fastcall VerifierExAllocatePoolWithQuota(POOL_TYPE PoolType, SIZE_T a2)
{
  POOL_TYPE v2; // r10d
  __int32 v3; // ebx
  PVOID result; // rax

  v2 = PoolType & 0xFFFFFFF7;
  v3 = PoolType & 8;
  if ( (PoolType & 8) == 0 )
  {
    v2 = PoolType;
  }
  if ( (char *)VfExAllocPoolInternal == (char *)pXdvExAllocatePoolWithTagPriority || !pXdvExAllocatePoolWithTagPriority )
  {
    result = ExAllocatePoolWithQuota(v2, a2);
  }
  else
  {
    result = (PVOID)guard_dispatch_icall_no_overrides(v2 | 0x80u);
  }
  if ( !result && !v3 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
