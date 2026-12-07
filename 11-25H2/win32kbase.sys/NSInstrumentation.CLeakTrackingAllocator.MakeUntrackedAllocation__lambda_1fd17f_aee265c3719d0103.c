/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64_&_
 * Callers:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64___(
        __int64 a1,
        __int64 a2,
        SIZE_T *a3)
{
  PVOID result; // rax

  result = ExAllocatePool2((POOL_FLAGS)(**(_QWORD **)a2 | 3LL), *a3, **(_DWORD **)(a2 + 8));
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
