/*
 * XREFs of ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynchronizePendingCursorPosition@CMouseProcessor@@AEAAXPEAUtagPOINT@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?WindowManagementExecute@Mouse@InputTraceLogging@@SAXXZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CMouseProcessor::ExecuteMoveMouseWindowManagement(CMouseProcessor *this)
{
  __int64 v2; // rdx
  _BYTE v3[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v4; // [rsp+28h] [rbp-61h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v6; // [rsp+40h] [rbp-49h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+50h] [rbp-39h] BYREF

  InputTraceLogging::Mouse::WindowManagementExecute();
  if ( (unsigned int)Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::SynchronizePendingCursorPosition(this, 0LL);
  }
  v6 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)BugCheckParameter2, (__int64)BugCheckParameter4, 4, 2304);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    v4 = 0LL;
    v3[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v3, v2);
    CMouseProcessor::SynthesizeMouse(
      (LARGE_INTEGER *)this,
      (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
      0LL,
      0LL);
    if ( v3[0] )
    {
      --*(_DWORD *)(v4 + 28);
    }
  }
  else
  {
    CMouseProcessor::SynthesizeMouse(
      (LARGE_INTEGER *)this,
      (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
      0LL,
      0LL);
  }
}
