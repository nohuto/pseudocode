/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_6f5c8d202924fda7a69e2b5dcc1ebd4e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6f5c8d202924fda7a69e2b5dcc1ebd4e_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_6f5c8d202924fda7a69e2b5dcc1ebd4e___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_6f5c8d202924fda7a69e2b5dcc1ebd4e_::operator()((int **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
