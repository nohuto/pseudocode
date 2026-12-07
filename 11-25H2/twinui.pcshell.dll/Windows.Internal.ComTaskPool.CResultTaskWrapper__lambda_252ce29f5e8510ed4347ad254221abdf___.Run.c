/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_252ce29f5e8510ed4347ad254221abdf___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_252ce29f5e8510ed4347ad254221abdf_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_252ce29f5e8510ed4347ad254221abdf___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_252ce29f5e8510ed4347ad254221abdf_::operator()((_QWORD *)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
