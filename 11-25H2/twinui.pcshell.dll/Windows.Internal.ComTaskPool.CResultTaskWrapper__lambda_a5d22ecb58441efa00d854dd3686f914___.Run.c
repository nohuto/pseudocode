/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a5d22ecb58441efa00d854dd3686f914___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a5d22ecb58441efa00d854dd3686f914_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a5d22ecb58441efa00d854dd3686f914___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_a5d22ecb58441efa00d854dd3686f914_::operator()();
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
