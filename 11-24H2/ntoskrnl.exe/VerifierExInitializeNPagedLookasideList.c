/*
 * XREFs of VerifierExInitializeNPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PVOID (__stdcall *__fastcall VerifierExInitializeNPagedLookasideList(
        __int64 a1))(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  PVOID (__stdcall *result)(POOL_TYPE, SIZE_T, ULONG); // rax
  void *v3; // rax

  guard_dispatch_icall_no_overrides(a1);
  result = (PVOID (__stdcall *)(POOL_TYPE, SIZE_T, ULONG))(unsigned int)VfRuleClasses;
  if ( (VfRuleClasses & 1) != 0 )
  {
    result = (PVOID (__stdcall *)(POOL_TYPE, SIZE_T, ULONG))ExFreePool;
    if ( *(void (__stdcall **)(PVOID))(a1 + 56) == ExFreePool )
    {
      result = *(PVOID (__stdcall **)(POOL_TYPE, SIZE_T, ULONG))(a1 + 48);
      if ( result == ExAllocatePoolWithTag )
      {
        v3 = VerifierExAllocatePoolWithTag;
      }
      else
      {
        if ( result != ExAllocatePoolWithQuotaTag )
        {
          return result;
        }
        v3 = VerifierExAllocatePoolWithQuotaTag;
      }
      *(_QWORD *)(a1 + 48) = v3;
      result = (PVOID (__stdcall *)(POOL_TYPE, SIZE_T, ULONG))VerifierExFreePool;
      *(_QWORD *)(a1 + 56) = VerifierExFreePool;
    }
  }
  return result;
}
