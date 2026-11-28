/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180027074
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x18022AB14 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18040B900 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18040BC0C (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18040BE38 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this, __int64 a2, __int64 a3)
{
  HKEY *phkResult; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int SubKeyPropertyBag; // r14d
  unsigned __int64 v11; // [rsp+28h] [rbp-38h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct IUserNotification *v14[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ShellTask_PostBootReminder_ReminderThread_Start, a3, 1LL, v14);
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          phkResult) )
  {
    v7 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v7, v8, &propBag, this + 16, v11);
      if ( !SubKeyPropertyBag )
      {
        v14[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, v14) >= 0
          && !((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int64, _QWORD))v14[0]->lpVtbl->Show)(
                v14[0],
                (unsigned __int64)(this + 8) & -(__int64)(this != 0LL),
                0LL) )
        {
          InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
      this[16] = 0;
      ++v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_PostBootReminder_ReminderThread_Stop, v6, 1LL, v14);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
