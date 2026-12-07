/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4825f127a8d2295f8f183f2ddcdfea56___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4825f127a8d2295f8f183f2ddcdfea56_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4825f127a8d2295f8f183f2ddcdfea56___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_4825f127a8d2295f8f183f2ddcdfea56_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
