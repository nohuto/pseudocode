/*
 * XREFs of VerifierExAllocatePoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithQuota
 *     RtlRaiseStatus
 */

__int64 __fastcall VerifierExAllocatePoolWithQuota(POOL_TYPE PoolType, SIZE_T a2)
{
  POOL_TYPE v2; // r10d
  __int32 v3; // ebx
  __int64 result; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = PoolType & 0xFFFFFFF7;
  v3 = PoolType & 8;
  if ( (PoolType & 8) == 0 )
  {
    v2 = PoolType;
  }
  if ( (char *)VfExAllocPoolInternal == (char *)pXdvExAllocatePoolWithTagPriority || !pXdvExAllocatePoolWithTagPriority )
  {
    result = (__int64)ExAllocatePoolWithQuota(v2, a2);
  }
  else
  {
    result = guard_dispatch_icall_no_overrides(
               v2 | 0x80u,
               0LL,
               a2,
               1885434455LL,
               32,
               0LL,
               0,
               retaddr,
               VfHandlePoolAlloc);
  }
  if ( !result && !v3 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
