/*
 * XREFs of ?UnregisterPhoneNamespace@PhoneShellNamespaceHelper@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DeleteSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0@Z
 *     ?DeleteSettingKey@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG@Z
 *     ?DeleteSettingTree@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?NotifyShell@PhoneShellNamespaceHelper@ContentManagement@@AEAAJJPEBG@Z
 *     ?RemovePhoneLink@PhoneShellNamespaceHelper@ContentManagement@@AEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::PhoneShellNamespaceHelper::UnregisterPhoneNamespace(
        ContentManagement::PhoneShellNamespaceHelper *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  ContentManagement::PhoneShellNamespaceHelper *v4; // rcx
  const unsigned __int16 *v5; // rax
  const WCHAR *v6; // rcx
  PCWSTR v7; // rax
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // ebx
  PCWSTR v11; // rax
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  const WCHAR *v14; // rax
  const unsigned __int16 *v15; // r8
  CreativeFramework::ContentDeliveryManagerSettings *v17[3]; // [rsp+20h] [rbp-30h] BYREF
  CreativeFramework::ContentDeliveryManagerSettings *v18[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  ContentManagement::PhoneShellNamespaceHelper::NotifyShell(v4, 16, StringRawBuffer);
  v5 = WindowsGetStringRawBuffer(a2, 0LL);
  ContentManagement::PhoneShellNamespaceHelper::RemovePhoneLink(v6, v5);
  memset(v18, 0, sizeof(v18));
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v18,
         (size_t *)L"%ws\\%ws",
         L"Software\\Classes\\CLSID",
         v7);
  v10 = v8;
  if ( v8 >= 0 )
  {
    CreativeFramework::ContentDeliveryManagerSettings::DeleteSettingTree((const WCHAR *)v18[0], v9);
    memset(v17, 0, sizeof(v17));
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v17,
            (size_t *)L"%ws\\%ws",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace",
            v11);
    v10 = v12;
    if ( v12 >= 0 )
    {
      CreativeFramework::ContentDeliveryManagerSettings::DeleteSettingKey((const WCHAR *)v17[0], v13);
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      CreativeFramework::ContentDeliveryManagerSettings::DeleteSetting(
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\NewStartPanel",
        v14,
        v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        991LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      986LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  return v10;
}
