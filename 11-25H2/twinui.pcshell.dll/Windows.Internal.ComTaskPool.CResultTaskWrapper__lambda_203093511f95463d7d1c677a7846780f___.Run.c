/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_203093511f95463d7d1c677a7846780f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_203093511f95463d7d1c677a7846780f_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_203093511f95463d7d1c677a7846780f___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_203093511f95463d7d1c677a7846780f_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
