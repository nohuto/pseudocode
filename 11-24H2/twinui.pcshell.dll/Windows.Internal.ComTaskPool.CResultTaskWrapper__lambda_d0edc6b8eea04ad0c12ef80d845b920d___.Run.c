/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_d0edc6b8eea04ad0c12ef80d845b920d___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d0edc6b8eea04ad0c12ef80d845b920d_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_d0edc6b8eea04ad0c12ef80d845b920d___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_d0edc6b8eea04ad0c12ef80d845b920d_::operator()((WindowWrapperBase **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
