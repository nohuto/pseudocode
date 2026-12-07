/*
 * XREFs of PfpPartitionAllocateState
 * Callers:
 *     PfpPartitionCreate
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExWaitForRundownProtectionReleaseCacheAware
 */

__int64 __fastcall PfpPartitionAllocateState(__int64 a1)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  unsigned int v3; // ebx

  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'tPfP');
  *(_QWORD *)(a1 + 16) = CacheAwareRundownProtection;
  v3 = 0;
  if ( CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
