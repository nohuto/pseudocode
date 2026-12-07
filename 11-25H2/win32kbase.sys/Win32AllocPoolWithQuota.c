/*
 * XREFs of Win32AllocPoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 */

PVOID __fastcall Win32AllocPoolWithQuota(SIZE_T a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = v2;
  v8 = 256LL;
  v6.m128i_i64[1] = (__int64)&v7;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
           UserSessionState + 59520,
           a1,
           v2,
           &v6,
           (__int64)&v8);
}
