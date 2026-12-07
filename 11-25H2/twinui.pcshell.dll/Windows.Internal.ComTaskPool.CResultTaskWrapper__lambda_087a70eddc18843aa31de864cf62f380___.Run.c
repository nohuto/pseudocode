/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_087a70eddc18843aa31de864cf62f380___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_087a70eddc18843aa31de864cf62f380_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_087a70eddc18843aa31de864cf62f380___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_087a70eddc18843aa31de864cf62f380_::operator()((__int64 *)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
