/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_70f2a9c1e788ab7a3937d193d982bb8e__unsigned___int64_&_
 * Callers:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_70f2a9c1e788ab7a3937d193d982bb8e__unsigned___int64___(
        __int64 a1,
        __int64 a2,
        SIZE_T *a3)
{
  ULONG *v3; // rax
  SIZE_T v5; // r10
  ULONG v6; // r8d
  POOL_FLAGS v7; // rcx
  PVOID result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(ULONG **)(a2 + 8);
  v5 = *a3;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v6 = *v3;
  v7 = **(_QWORD **)a2 & 0xFFFFFFFFFFFFFFFDuLL;
  ExtendedParameters.PreferredNode = **(_DWORD **)(a2 + 16);
  result = ExAllocatePool3(v7, v5, v6, &ExtendedParameters, 1u);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
