/*
 * XREFs of ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 * Callers:
 *     ReleaseMouseButton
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

void __fastcall CMouseProcessor::AccessibilityReleaseMouseButton(LARGE_INTEGER *a1, char a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx
  __int16 v13; // cx
  __int64 v14; // rdx
  _BYTE v15[8]; // [rsp+30h] [rbp-71h] BYREF
  __int64 v16; // [rsp+38h] [rbp-69h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+50h] [rbp-51h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+58h] [rbp-49h] BYREF

  v4 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v6, v5, v7, v8) != v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2134);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v10, v9, v11) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2135);
  }
  v18 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v12 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    WORD2(BugCheckParameter4[0]) = 2;
  }
  v13 = v12 != 0 ? 2 : 0;
  if ( (a2 & 2) != 0 )
  {
    v13 = v12 != 0 ? 10 : 8;
    WORD2(BugCheckParameter4[0]) = v13;
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2150);
  }
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)BugCheckParameter2, (__int64)BugCheckParameter4, 3, 256);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  v15[0] = 0;
  v16 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15, v14);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
}
