/*
 * XREFs of ??1?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWorkAreaJointResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ
 *     ??1?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@MEAA@XZ
 *     ??1?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@MEAA@XZ
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ
 *     ??1CConnectedSearchShellService@@EEAA@XZ
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ
 *     ??1CFileSavePickerUIBase@@QEAA@XZ
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ
 *     ??1CSplashScreenEvents@@EEAA@XZ
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ
 *     ??1MenuSection@@QEAA@XZ
 *     ??1MiracastConnection@@UEAA@XZ
 *     ??1ShellHotkeyRegistrationImpl@@UEAA@XZ
 *     ??1WindowManagementEvents@@UEAA@XZ
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$12
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$13
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$14
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$15
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$16
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$17
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$18
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$19
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(result);
  }
  return result;
}
