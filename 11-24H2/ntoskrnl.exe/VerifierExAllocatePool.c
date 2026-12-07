/*
 * XREFs of VerifierExAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 *     ViPtLogPoolTraceWrapper
 */

PVOID __fastcall VerifierExAllocatePool(unsigned int PoolType, SIZE_T NumberOfBytes)
{
  PVOID result; // rax
  __int64 v5; // rcx

  if ( (PoolType & 2) == 0
    && ((VfRuleClasses & 0x40000) != 0
     && ViFnAutoFailInject
     && (unsigned __int8)guard_dispatch_icall_no_overrides("ExAllocatePoolWithTagPriority")
     || (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(1885434455)) )
  {
    ViPtLogPoolTraceWrapper(0LL, 1885434455, NumberOfBytes, 0);
    if ( (PoolType & 0x10) == 0 )
    {
      return 0LL;
    }
LABEL_18:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v5 = PoolType & 0xFFFFFFEF;
  if ( (PoolType & 0x10) == 0 )
  {
    v5 = PoolType;
  }
  if ( VfExAllocPoolInternal == (__int64 (__fastcall *)(__int64))pXdvExAllocatePool[0] || !pXdvExAllocatePool[0] )
  {
    result = ExAllocatePool((POOL_TYPE)v5, NumberOfBytes);
  }
  else
  {
    LODWORD(v5) = v5 | 0x80;
    result = (PVOID)guard_dispatch_icall_no_overrides(v5);
  }
  if ( !result && (PoolType & 0x10) != 0 )
  {
    goto LABEL_18;
  }
  return result;
}
