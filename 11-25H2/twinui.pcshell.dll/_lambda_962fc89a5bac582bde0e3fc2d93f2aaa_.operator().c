/*
 * XREFs of _lambda_962fc89a5bac582bde0e3fc2d93f2aaa_::operator()
 * Callers:
 *     ?SetForegroundWindowSafe@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_962fc89a5bac582bde0e3fc2d93f2aaa___::operator()
 * Callees:
 *     ?CanChangeForeground@@YAJXZ
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z
 */

__int64 __fastcall lambda_962fc89a5bac582bde0e3fc2d93f2aaa_::operator()(CApplicationManagerUtility **a1)
{
  __int64 result; // rax
  HWND v3; // rdx

  result = CanChangeForeground();
  if ( (int)result >= 0 )
  {
    return CApplicationManagerUtility::SetForegroundWindow(*a1, v3);
  }
  return result;
}
