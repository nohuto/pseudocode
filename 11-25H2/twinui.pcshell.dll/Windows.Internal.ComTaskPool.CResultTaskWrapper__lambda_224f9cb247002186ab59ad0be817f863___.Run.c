/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_224f9cb247002186ab59ad0be817f863___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_224f9cb247002186ab59ad0be817f863_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_224f9cb247002186ab59ad0be817f863___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_224f9cb247002186ab59ad0be817f863_::operator()((_DWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
