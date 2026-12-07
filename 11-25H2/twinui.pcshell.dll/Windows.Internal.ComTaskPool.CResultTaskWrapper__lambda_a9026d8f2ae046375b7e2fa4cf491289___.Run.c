/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a9026d8f2ae046375b7e2fa4cf491289___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a9026d8f2ae046375b7e2fa4cf491289_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a9026d8f2ae046375b7e2fa4cf491289___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_a9026d8f2ae046375b7e2fa4cf491289_::operator()((_DWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
