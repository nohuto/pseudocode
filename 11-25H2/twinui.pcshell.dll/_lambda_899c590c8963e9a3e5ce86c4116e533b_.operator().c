/*
 * XREFs of _lambda_899c590c8963e9a3e5ce86c4116e533b_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_899c590c8963e9a3e5ce86c4116e533b___::Run
 * Callees:
 *     _lambda_7126455c32d9b04da962663bffef3b21_::operator()
 */

void __fastcall lambda_899c590c8963e9a3e5ce86c4116e533b_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    lambda_7126455c32d9b04da962663bffef3b21_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = 0LL;
    __ExceptionPtrCreate(&v2);
    __ExceptionPtrCurrentException((__int64)&v2);
    __ExceptionPtrAssign(*a1, (__int64)&v2);
    __ExceptionPtrDestroy((__int64)&v2);
  }
}
