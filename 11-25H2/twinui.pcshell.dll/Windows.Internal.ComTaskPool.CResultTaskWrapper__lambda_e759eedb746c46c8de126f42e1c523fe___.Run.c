/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_e759eedb746c46c8de126f42e1c523fe___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e759eedb746c46c8de126f42e1c523fe_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_e759eedb746c46c8de126f42e1c523fe___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_e759eedb746c46c8de126f42e1c523fe_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
