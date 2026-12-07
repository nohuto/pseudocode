/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f6437df0abc95a57934437eecbec2119___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f6437df0abc95a57934437eecbec2119_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f6437df0abc95a57934437eecbec2119___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_f6437df0abc95a57934437eecbec2119_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
