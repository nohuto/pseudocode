/*
 * XREFs of ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 * Callers:
 *     MouseButtonAction
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::AccessibilityMouseButtonAction(LARGE_INTEGER *a1, int a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int16 v14; // cx
  __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // r8
  _BYTE v18[8]; // [rsp+28h] [rbp-81h] BYREF
  __int64 v19; // [rsp+30h] [rbp-79h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+50h] [rbp-59h] BYREF

  v6 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1990);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v12, v11, v13) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1991);
  }
  if ( a3 > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1992);
  }
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1993);
  }
  v21 = 0LL;
  v14 = 1;
  if ( a2 != 1 )
  {
    v14 = 4;
  }
  v15 = 2 * v14;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  if ( a3 != 1 )
  {
    v15 = v14;
  }
  WORD2(BugCheckParameter4[0]) = v15;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)BugCheckParameter2, (__int64)BugCheckParameter4, 2, 256);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  v18[0] = 0;
  v19 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18, v16, v17);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
}
