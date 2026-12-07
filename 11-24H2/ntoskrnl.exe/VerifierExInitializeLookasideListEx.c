/*
 * XREFs of VerifierExInitializeLookasideListEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VerifierExInitializeLookasideListEx(__int64 a1)
{
  __int64 result; // rax

  result = guard_dispatch_icall_no_overrides(a1);
  if ( (int)result >= 0
    && (VfRuleClasses & 1) != 0
    && *(PVOID (**)(POOL_TYPE, SIZE_T, ULONG))(a1 + 48) == ExAllocatePoolZero
    && *(void (__stdcall **)(PPRIVILEGE_SET))(a1 + 56) == CmSiFreeMemory )
  {
    *(_QWORD *)(a1 + 48) = VerifierExAllocatePoolEx;
    *(_QWORD *)(a1 + 56) = VerifierExFreePoolEx;
  }
  return result;
}
