/*
 * XREFs of ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 * Callees:
 *     ?BuildSdrWhiteLevelWnfSecurityDescriptor@DxgMonitor@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@XZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Reset@UniqueWnfStateName@DxgMonitor@@QEAAXXZ
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MonitorColorState::InitializeSdrWhiteLevelWnf(DxgMonitor::MonitorColorState *this)
{
  __int64 result; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // rbx
  __int64 v4; // rbx
  _WNF_STATE_NAME *v5; // rdi
  NTSTATUS WnfStateName; // eax
  PSECURITY_DESCRIPTOR v7; // [rsp+58h] [rbp+10h] BYREF

  result = Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor(&v7);
    SecurityDescriptor = v7;
    if ( v7 )
    {
      v5 = (_WNF_STATE_NAME *)((char *)this + 484);
      DxgMonitor::UniqueWnfStateName::Reset(v5);
      WnfStateName = ZwCreateWnfStateName(
                       v5,
                       WnfTemporaryStateName,
                       WnfDataScopeMachine,
                       0,
                       0LL,
                       8u,
                       SecurityDescriptor);
      v4 = WnfStateName;
      if ( WnfStateName < 0 )
      {
        DxgMonitor::UniqueWnfStateName::Reset(v5);
        WdLogSingleEntry1(2LL, v4);
        WdLogGlobalForLineNumber = 1932;
      }
    }
    else
    {
      LODWORD(v4) = -1073741670;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v7);
    return (unsigned int)v4;
  }
  return result;
}
