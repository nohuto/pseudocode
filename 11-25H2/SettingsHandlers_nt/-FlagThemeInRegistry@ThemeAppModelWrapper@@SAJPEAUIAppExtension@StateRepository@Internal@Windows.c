/*
 * XREFs of ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x1802C18E0
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18016C2E0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x18016DE40 (CallInstallNewAppxThemes.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180280F88 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802C1DB4 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::FlagThemeInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int ExtensionKey; // eax
  unsigned int v9; // ebx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // ebx
  unsigned int v12; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  HSTRING string[2]; // [rsp+50h] [rbp-78h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  HKEY *p_hKey; // [rsp+78h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-48h] BYREF
  char v21; // [rsp+88h] [rbp-40h]
  LPCWSTR lpSubKey[2]; // [rsp+90h] [rbp-38h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_DWORD *)Data = 0;
  if ( a1 )
  {
    string[0] = 0LL;
    v4 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 104LL);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v5 = v4(a1, string);
    v7 = v5;
    if ( v5 >= 0 )
    {
      *(_OWORD *)lpSubKey = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpSubKey[0]) = 0;
      ExtensionKey = GetExtensionKey(v6, string, lpSubKey);
      v9 = ExtensionKey;
      if ( ExtensionKey >= 0 )
      {
        hKey = 0LL;
        p_hKey = &hKey;
        phkResult = 0LL;
        v21 = 1;
        v10 = (const WCHAR *)lpSubKey;
        if ( si128.m128i_i64[1] > 7uLL )
          v10 = lpSubKey[0];
        v11 = RegCreateKeyExW(HKEY_CURRENT_USER, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
        if ( v11 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  529LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v11);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          std::wstring::_Tidy_deallocate((void **)lpSubKey);
          WindowsDeleteString(string[0]);
          return v12;
        }
        else
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
          v14 = RegSetValueExW(hKey, StringRawBuffer, 0, 4u, Data, 4u);
          if ( v14 )
          {
            v15 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    531LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)v14);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            std::wstring::_Tidy_deallocate((void **)lpSubKey);
            WindowsDeleteString(string[0]);
            return v15;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            std::wstring::_Tidy_deallocate((void **)lpSubKey);
            WindowsDeleteString(string[0]);
            return 0LL;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)ExtensionKey);
        std::wstring::_Tidy_deallocate((void **)lpSubKey);
        WindowsDeleteString(string[0]);
        return v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v5);
      WindowsDeleteString(string[0]);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
