/*
 * XREFs of _lambda_0f1d7fcd63e28b3e341af6f2a1f34b80_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f1d7fcd63e28b3e341af6f2a1f34b80___::Run
 * Callees:
 *     ??R_lambda_fbd235ebde5f5aadaadf99d110deb0e1_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_0f1d7fcd63e28b3e341af6f2a1f34b80_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  _DWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = _lambda_fbd235ebde5f5aadaadf99d110deb0e1_::operator()(v1);
  }
  catch ( ... )
  {
    v3 = 0LL;
    __ExceptionPtrCreate(&v3);
    __ExceptionPtrCurrentException((__int64)&v3);
    __ExceptionPtrAssign(*a1, (__int64)&v3);
    return (_DWORD *)__ExceptionPtrDestroy((__int64)&v3);
  }
  return result;
}
