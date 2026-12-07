/*
 * XREFs of VerifierExAllocatePool2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExpPoolFlagsToPoolType
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 *     ViPtLogPoolTraceWrapper
 */

PVOID __fastcall VerifierExAllocatePool2(__int64 Flags, SIZE_T NumberOfBytes, ULONG Tag)
{
  POOL_FLAGS v6; // rcx
  int v7; // ebx
  PVOID result; // rax
  _BYTE v9[4]; // [rsp+50h] [rbp-18h] BYREF
  int v10[3]; // [rsp+54h] [rbp-14h] BYREF
  char v11; // [rsp+88h] [rbp+20h] BYREF

  v10[0] = 0;
  if ( (int)ExpPoolFlagsToPoolType(Flags, 0, v10, v9, &v11) < 0 )
  {
    return ExAllocatePool2(v6, NumberOfBytes, Tag);
  }
  v7 = v10[0];
  if ( (v10[0] & 2) == 0
    && ((VfRuleClasses & 0x40000) != 0
     && ViFnAutoFailInject
     && (unsigned __int8)guard_dispatch_icall_no_overrides("ExAllocatePoolWithTagPriority")
     || (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(Tag & 0x7FFFFFFF)) )
  {
    ViPtLogPoolTraceWrapper(0LL, Tag, NumberOfBytes, 0);
    if ( (v7 & 0x10) == 0 )
    {
      return 0LL;
    }
LABEL_18:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( (v7 & 8) != 0 )
  {
    v7 &= ~8u;
  }
  if ( (v7 & 0x10) != 0 )
  {
    v7 &= ~0x10u;
  }
  if ( (char *)VfExAllocPoolInternal == (char *)pXdvExAllocatePool2 || !pXdvExAllocatePool2 )
  {
    v6 = Flags;
    return ExAllocatePool2(v6, NumberOfBytes, Tag);
  }
  result = (PVOID)guard_dispatch_icall_no_overrides(v7 | 0x80u);
  if ( !result && (Flags & 0x20) != 0 )
  {
    goto LABEL_18;
  }
  return result;
}
