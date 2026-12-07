/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c887685b100613426ef1a5b246b7dd67___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c887685b100613426ef1a5b246b7dd67_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c887685b100613426ef1a5b246b7dd67___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_c887685b100613426ef1a5b246b7dd67_::operator()((_BYTE **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
