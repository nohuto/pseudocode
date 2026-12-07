/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5e09befb4fa5229774f5e0a2168a19a8___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5e09befb4fa5229774f5e0a2168a19a8_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5e09befb4fa5229774f5e0a2168a19a8___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_5e09befb4fa5229774f5e0a2168a19a8_::operator()((void ***)(a1 + 16));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
