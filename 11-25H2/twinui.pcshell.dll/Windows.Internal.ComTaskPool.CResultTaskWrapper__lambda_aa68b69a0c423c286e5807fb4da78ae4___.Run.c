/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_aa68b69a0c423c286e5807fb4da78ae4___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aa68b69a0c423c286e5807fb4da78ae4_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_aa68b69a0c423c286e5807fb4da78ae4___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_aa68b69a0c423c286e5807fb4da78ae4_::operator()((void ***)(a1 + 16));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
