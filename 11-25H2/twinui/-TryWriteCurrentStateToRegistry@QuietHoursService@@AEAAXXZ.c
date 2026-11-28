/*
 * XREFs of ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800A00B8
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18003BC2C (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x18010B340 (-GetCurrentState@QuietHoursService@@AEAA-AW4QuietHoursState@@XZ.c)
 */

void __fastcall QuietHoursService::TryWriteCurrentStateToRegistry(HSTRING *this)
{
  HKEY *phkResult; // rax
  const BYTE *StringRawBuffer; // rax
  UINT32 length; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
          0,
          0LL,
          1u,
          0x20006u,
          0LL,
          phkResult,
          0LL) )
  {
    length = 0;
    StringRawBuffer = (const BYTE *)WindowsGetStringRawBuffer(this[56], &length);
    if ( length )
      RegSetValueExW(hKey, L"FullScreenProcess", 0, 1u, StringRawBuffer, 2 * length + 2);
    Data = QuietHoursService::GetCurrentState(this);
    RegSetValueExW(hKey, L"QuietHoursServiceState", 0, 4u, (const BYTE *)&Data, 4u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
