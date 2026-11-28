/*
 * XREFs of ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CAC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Notify@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXAEBW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800CC668 (-Notify@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEA.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x180258438 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::SetValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this,
        unsigned __int8 a2)
{
  int v2; // edi
  const wchar_t *v3; // rax
  HKEY *v4; // r8
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v2 = a2;
  hKey[0] = 0LL;
  v3 = (const wchar_t *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)hKey);
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        L"Software\\Microsoft\\Input\\Settings",
                                        v3,
                                        v4);
  v6 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey >= 0 )
  {
    Data = v2;
    AppContainerAccessibleRegistryKey = RegSetValueExW(
                                          hKey[0],
                                          L"IsVoiceTypingKeyEnabled",
                                          0,
                                          4u,
                                          (const BYTE *)&Data,
                                          4u);
    v6 = AppContainerAccessibleRegistryKey;
    if ( AppContainerAccessibleRegistryKey >= 0 )
    {
      v13 = 1;
      SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Notify(v8, &v13);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 411LL;
  }
  else
  {
    v7 = 407LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
    (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return v6;
}
