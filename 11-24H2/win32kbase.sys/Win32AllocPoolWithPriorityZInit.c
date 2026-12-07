/*
 * XREFs of Win32AllocPoolWithPriorityZInit
 * Callers:
 *     <none>
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 */

PVOID __fastcall Win32AllocPoolWithPriorityZInit(__int64 a1, SIZE_T a2, unsigned int a3, int a4)
{
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v13 = a4;
  v12 = a3;
  v11 = a1;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___(
           (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
           a2,
           a3,
           (__int64)&v10,
           (__int64)&v11,
           (__int64)&v12,
           (__int64)&v13);
}
