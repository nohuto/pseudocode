/*
 * XREFs of ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CRegBoolSetting::SetValue(
        SystemSettings::DataModel::CRegBoolSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned __int32 v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v3 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  if ( v3 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2609LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v3);
  }
  else
  {
    return 0LL;
  }
}
