/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801931B0
 * Callers:
 *     ??1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801934DC (--1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180197B90 (--1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B600 (--1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B658 (--1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18005CC28 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180197468 (-reset@-$shared_object@V-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorT_ea_180197468.c)
 */

__int64 __fastcall wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
