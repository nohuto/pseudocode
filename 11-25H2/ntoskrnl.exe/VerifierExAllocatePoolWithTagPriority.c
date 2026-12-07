/*
 * XREFs of VerifierExAllocatePoolWithTagPriority
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithTagPriority
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 *     ViPtLogPoolTraceWrapper
 */

__int64 __fastcall VerifierExAllocatePoolWithTagPriority(
        unsigned int PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        EX_POOL_PRIORITY Priority)
{
  __int64 result; // rax
  __int64 v9; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (PoolType & 2) == 0
    && ((VfRuleClasses & 0x40000) != 0
     && ViFnAutoFailInject
     && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"ExAllocatePoolWithTagPriority")
     || (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(Tag & 0x7FFFFFFF)) )
  {
    ViPtLogPoolTraceWrapper(0LL, Tag, NumberOfBytes, 0);
    if ( (PoolType & 0x10) == 0 )
    {
      return 0LL;
    }
LABEL_18:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v9 = PoolType & 0xFFFFFFEF;
  if ( (PoolType & 0x10) == 0 )
  {
    v9 = PoolType;
  }
  if ( (char *)VfExAllocPoolInternal == (char *)pXdvExAllocatePoolWithTagPriority || !pXdvExAllocatePoolWithTagPriority )
  {
    result = (__int64)ExAllocatePoolWithTagPriority((POOL_TYPE)v9, NumberOfBytes, Tag, Priority);
  }
  else
  {
    LODWORD(v9) = v9 | 0x80;
    result = guard_dispatch_icall_no_overrides(
               v9,
               0LL,
               NumberOfBytes,
               Tag,
               Priority,
               0LL,
               0,
               retaddr,
               VfHandlePoolAlloc);
  }
  if ( !result && (PoolType & 0x10) != 0 )
  {
    goto LABEL_18;
  }
  return result;
}
