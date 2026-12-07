/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7ab3d9c0db1bfade5feb6f215ef467d5___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7ab3d9c0db1bfade5feb6f215ef467d5_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7ab3d9c0db1bfade5feb6f215ef467d5___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_7ab3d9c0db1bfade5feb6f215ef467d5_::operator()((__int64 *)(a1 + 16));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
