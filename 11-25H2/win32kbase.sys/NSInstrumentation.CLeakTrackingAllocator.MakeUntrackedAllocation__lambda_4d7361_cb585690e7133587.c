/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 * Callers:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     AllocFreeTmpBuffer
 *     AllocThreadBufferWithTag
 *     DrvEnumDisplayDevices
 *     EngAllocMem
 *     PALLOCNOZ
 *     Win32AllocPool
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
        __int64 a1,
        __int64 a2,
        SIZE_T *a3)
{
  PVOID result; // rax

  result = ExAllocatePool2((POOL_FLAGS)(**(_QWORD **)a2 | 2LL), *a3, **(_DWORD **)(a2 + 8));
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
