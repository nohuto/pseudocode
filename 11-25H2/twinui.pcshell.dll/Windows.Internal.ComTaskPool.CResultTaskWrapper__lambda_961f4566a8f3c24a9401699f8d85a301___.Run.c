/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_961f4566a8f3c24a9401699f8d85a301___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_961f4566a8f3c24a9401699f8d85a301_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_961f4566a8f3c24a9401699f8d85a301___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_961f4566a8f3c24a9401699f8d85a301_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
