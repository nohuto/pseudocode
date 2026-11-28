/*
 * XREFs of ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x180258438
 * Callers:
 *     ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CAC30 (-SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800CB2A0 (SystemSettings--DataModel--__SetValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x1802598F4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x180259A20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x180259B00 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x180259C60 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter @ 0x180259DB0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockWriter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802586DC (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x1802592AC (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
        WCHAR *lpSubKey,
        wchar_t *a2,
        HKEY *a3)
{
  struct _SECURITY_ATTRIBUTES *v5; // rax
  const wchar_t *v6; // r8
  wchar_t *v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // edi
  HKEY v13; // rax
  unsigned int v14; // [rsp+20h] [rbp-38h]
  unsigned int v15; // [rsp+28h] [rbp-30h]
  unsigned int *v16; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY v18; // [rsp+68h] [rbp+10h] BYREF
  HKEY v19; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v19 = 0LL;
  LODWORD(v18) = 0;
  v5 = (struct _SECURITY_ATTRIBUTES *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&v19);
  v8 = RegHelpers::RegCreateKeyExW((RegHelpers *)&v18, (HKEY)lpSubKey, v6, v7, v14, v15, v5, &v18, v16);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           528LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)v8);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
    RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
    return v9;
  }
  else
  {
    v11 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(v19);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = v19;
      v19 = 0LL;
      *(_QWORD *)a2 = v13;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
        (const char *)(unsigned int)v11);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
      return v12;
    }
  }
}
