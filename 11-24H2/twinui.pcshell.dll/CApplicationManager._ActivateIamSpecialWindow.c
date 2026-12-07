/*
 * XREFs of ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 * Callers:
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_b35b57b2dc0f3b0a2942726bab1c64fe___::operator()
 * Callees:
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?CanChangeForeground@@YAJXZ
 *     ?ResultFromLastError@@YAJXZ
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int __fastcall CApplicationManager::_ActivateIamSpecialWindow(CApplicationManager *this, __int64 a2)
{
  signed int result; // eax
  CApplicationManagerUtility *v4; // rax
  HWND v5; // rdx

  result = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch(this, a2);
  if ( result >= 0 )
  {
    result = CanChangeForeground();
    if ( result >= 0 )
    {
      v4 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94));
      result = CApplicationManagerUtility::SetForegroundWindow(v4, v5);
      if ( result >= 0 )
      {
        if ( AllowSetForegroundWindow(0xFFFFFFFF) )
        {
          return 0;
        }
        else
        {
          return ResultFromLastError();
        }
      }
    }
  }
  return result;
}
