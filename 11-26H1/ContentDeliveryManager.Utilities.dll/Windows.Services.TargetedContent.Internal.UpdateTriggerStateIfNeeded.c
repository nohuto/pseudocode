/*
 * XREFs of ?UpdateTriggerStateIfNeeded@Internal@TargetedContent@Services@Windows@@YAJPEAUHSTRING__@@AEAVsrwlock@wil@@V?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@W4TargetedContentTriggerState@2345@1@Z@std@@@Z
 * Callers:
 *     _lambda_0f325790d88d3e0e1d8faff7704602cc_::operator()
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?EnumerateAllTriggersInContainer@Internal@TargetedContent@Services@Windows@@YA_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@V?$function@$$A6A_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@AEAVPropertySetHelper@Triggers@CreativeFramework@@@Z@6@@Z
 *     ?GetTriggerRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@XZ
 *     __security_check_cookie
 *     _lambda_06e77e5296b311cd39e114a3c1771c51_::_lambda_06e77e5296b311cd39e114a3c1771c51_
 *     std::function_bool___cdecl(std::shared_ptr_CreativeFramework::CommonHelper::ISettingsContainer__CreativeFramework::Triggers::PropertySetHelper_&)_::function_bool___cdecl(std::shared_ptr_CreativeFramework::CommonHelper::ISettingsContainer__CreativeFramework::Triggers::PropertySetHelper_&)___lambda_06e77e5296b311cd39e114a3c1771c51___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Services::TargetedContent::Internal::UpdateTriggerStateIfNeeded(
        HSTRING a1,
        __int64 a2,
        __int64 a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdi
  __int64 *TriggerRegistrationSettingsContainer; // rax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v16[3]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v17; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = a3;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v6 = lambda_06e77e5296b311cd39e114a3c1771c51_::_lambda_06e77e5296b311cd39e114a3c1771c51_(
         v16,
         (__int64)&v13,
         v5,
         a3,
         (__int64)StringRawBuffer,
         (__int64)v15);
  try
  {
    v7 = std::function_bool___cdecl_std::shared_ptr_CreativeFramework::CommonHelper::ISettingsContainer__CreativeFramework::Triggers::PropertySetHelper____::function_bool___cdecl_std::shared_ptr_CreativeFramework::CommonHelper::ISettingsContainer__CreativeFramework::Triggers::PropertySetHelper______lambda_06e77e5296b311cd39e114a3c1771c51___(
           (__int64)v15,
           (__int64)v6);
    TriggerRegistrationSettingsContainer = (__int64 *)Windows::Services::TargetedContent::Internal::GetTriggerRegistrationSettingsContainer((__int64)v14);
    Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer(
      TriggerRegistrationSettingsContainer,
      v7);
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      a3,
      v9);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x255,
                     (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
                     v10);
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      v17,
      v12);
    return (unsigned int)v13;
  }
  return result;
}
