/*
 * XREFs of ?SaveCustomTintColor@ScreenTintCustomTintSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18008D4E8
 * Callers:
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D140 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::SaveCustomTintColor(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this)
{
  int v1; // eax
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  bool v4; // sf
  int Data; // [rsp+70h] [rbp+18h] BYREF
  int v6; // [rsp+78h] [rbp+20h] BYREF
  int v7; // [rsp+80h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+30h] BYREF

  v1 = *((_DWORD *)this + 66);
  hKey = 0LL;
  v6 = v1;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
  v4 = Key < 0;
  if ( Key > 0 )
    v4 = 1;
  if ( !v4 )
  {
    Data = 1;
    RegSetValueExW(hKey, L"CustomTintSelected", 0, 4u, (const BYTE *)&Data, 4u);
    RegSetValueExW(hKey, L"CustomTintColor", 0, 4u, (const BYTE *)&v6, 4u);
    v7 = 7;
    RegSetValueExW(hKey, L"TintType", 0, 4u, (const BYTE *)&v7, 4u);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
