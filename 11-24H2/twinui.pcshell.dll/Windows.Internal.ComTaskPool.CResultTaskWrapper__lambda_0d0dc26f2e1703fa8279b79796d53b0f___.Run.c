/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_0d0dc26f2e1703fa8279b79796d53b0f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0d0dc26f2e1703fa8279b79796d53b0f_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_0d0dc26f2e1703fa8279b79796d53b0f___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_0d0dc26f2e1703fa8279b79796d53b0f_::operator()((int **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
