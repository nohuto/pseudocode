/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_ead4271fd9f01e26050a849b037d7c96___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ead4271fd9f01e26050a849b037d7c96_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_ead4271fd9f01e26050a849b037d7c96___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_ead4271fd9f01e26050a849b037d7c96_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
