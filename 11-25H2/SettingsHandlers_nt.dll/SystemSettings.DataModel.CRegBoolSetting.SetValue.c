/*
 * XREFs of ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CRegBoolSetting::SetValue(
        SystemSettings::DataModel::CRegBoolSetting *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v2 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         4u,
         &pvData,
         4u);
  if ( v2 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2609LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v2);
  }
  else
  {
    return 0LL;
  }
}
