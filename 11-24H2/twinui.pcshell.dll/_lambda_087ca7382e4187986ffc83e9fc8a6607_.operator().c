/*
 * XREFs of _lambda_087ca7382e4187986ffc83e9fc8a6607_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_087ca7382e4187986ffc83e9fc8a6607___::Run
 * Callees:
 *     ??R_lambda_05fd01e57afab8ca236caf51745098fd_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_087ca7382e4187986ffc83e9fc8a6607_::operator()(__int64 *a1)
{
  _QWORD *v1; // rcx
  _DWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 1;
  try
  {
    result = _lambda_05fd01e57afab8ca236caf51745098fd_::operator()(v1);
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
