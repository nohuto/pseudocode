/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_db1d86ab27b88e65a689dd51387263d9___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_db1d86ab27b88e65a689dd51387263d9_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_db1d86ab27b88e65a689dd51387263d9___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_db1d86ab27b88e65a689dd51387263d9_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
