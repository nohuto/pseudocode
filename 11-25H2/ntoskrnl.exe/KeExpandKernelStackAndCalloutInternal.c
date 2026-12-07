/*
 * XREFs of KeExpandKernelStackAndCalloutInternal
 * Callers:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     EtwpExpandStackAndWalkFrameChain
 *     EtwpTraceStackWalk
 *     KeExpandKernelStackAndCallout
 *     KeExpandKernelStackAndCalloutEx
 *     MiDoStackCopy
 *     MiSwapStackPage
 * Callees:
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     CmOpenKeyCallout
 *     KeBugCheck
 *     KeBugCheckEx
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KiFatalFilter
 *     RtlWalkFrameChain
 */

__int64 __fastcall KeExpandKernelStackAndCalloutInternal(
        void (__fastcall *BugCheckParameter2)(unsigned int *Parameter),
        ULONG_PTR BugCheckParameter3,
        unsigned __int64 a3,
        int a4,
        _BYTE *a5)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // si
  $AB967BFBFC428BAE81ED79C4AFA53A41 *v9; // rbx
  char v10; // r15
  unsigned __int8 v11; // al

  result = KiExpandKernelStackAndCalloutSwitchStack((ULONG_PTR)BugCheckParameter2, BugCheckParameter3, a3, a4, a5);
  if ( (_DWORD)result == -1073740661 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v9 = &KeGetCurrentThread()->125;
    if ( (v9->SameThreadTransientFlags & 1) != 0 )
    {
      v10 = 1;
    }
    else
    {
      v9->SameThreadTransientFlags |= 1u;
      v10 = 0;
    }
    if ( (char *)BugCheckParameter2 == (char *)EtwpExpandedStackWalk )
    {
      *(_DWORD *)(BugCheckParameter3 + 32) = RtlWalkFrameChain(
                                               *(PVOID **)BugCheckParameter3,
                                               *(_DWORD *)(BugCheckParameter3 + 24),
                                               *(_DWORD *)(BugCheckParameter3 + 28));
    }
    else if ( (char *)BugCheckParameter2 == (char *)SMKM_STORE<SM_TRAITS>::SmStDirectReadCallout )
    {
      SMKM_STORE<SM_TRAITS>::SmStDirectReadCallout(BugCheckParameter3);
    }
    else if ( BugCheckParameter2 == CmOpenKeyCallout )
    {
      CmOpenKeyCallout((unsigned int *)BugCheckParameter3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter3);
    }
    if ( !v10 )
    {
      v9->SameThreadTransientFlags &= ~1u;
    }
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v11 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        ((CurrentIrql | ((unsigned __int64)v11 << 8)) << 8) | 2,
        (ULONG_PTR)BugCheckParameter2,
        BugCheckParameter3,
        0LL);
    }
    return 0LL;
  }
  return result;
}
