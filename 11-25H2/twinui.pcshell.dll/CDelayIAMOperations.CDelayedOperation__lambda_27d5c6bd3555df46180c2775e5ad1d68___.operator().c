/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 */

HWND __fastcall CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()(
        __int64 a1)
{
  __int64 (__fastcall ***v1)(__int64, GUID *, __int64 *); // rdi
  HWND result; // rax

  v1 = *(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 24);
  result = GetForegroundWindow();
  if ( result == (HWND)v1 )
  {
    return (HWND)CApplicationManager::OnShellHookMessage(
                   (CApplicationManager *)(*(_QWORD *)(a1 + 16) + 160LL),
                   (RTL_SRWLOCK *)0x13,
                   v1);
  }
  return result;
}
