/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callees:
 *     ??$MakeAgileCallbackNoThrow@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::MakeAgileCallbackNoThrow<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
    a1,
    a2,
    a3);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v4);
  }
  return a1;
}
