/*
 * XREFs of ?AllocatePriority@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0IW4_EX_POOL_PRIORITY@@@Z
 * Callers:
 *     ?AllocatePoolWithPriority@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IW4_EX_POOL_PRIORITY@@PEAI@Z
 *     Win32AllocPoolWithPriority
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocatePriority(
        NSInstrumentation::CLeakTrackingAllocator *this,
        __int64 a2,
        SIZE_T a3,
        unsigned int a4,
        enum _EX_POOL_PRIORITY a5)
{
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v7 = a2;
  v6[0] = &v7;
  v6[1] = &v8;
  v6[2] = &a5;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___(
           this,
           a3,
           a4,
           (__int64)v6);
}
