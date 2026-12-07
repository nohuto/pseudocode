/*
 * XREFs of ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 * Callers:
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$CoCreateInstance@VApplicationActivationManager@@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBG$$QEAI2AEAU_GUID@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0LauncherOptions@System@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AppendTimestampToUri@CopilotHotkeyManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@_J@Z
 *     ?LaunchCustomUriForResultsAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULauncherOptions@System@Windows@3@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SendWindowMessageOnInvocation@CopilotHotkeyManager@@AEAA_NHAEAPEAUHWND__@@@Z
 *     ?TargetApplicationPackageFamilyName@?$consume_Windows_System_ILauncherOptions2@ULauncherOptions@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CopilotHotkeyManager::HandlePenButtonAction(__int64 a1, int a2, __int64 a3)
{
  __int128 *v6; // r14
  HWND v7; // rdi
  const unsigned __int16 *v8; // rdx
  void **v9; // rax
  winrt::impl::implements_delegate_base *v10; // rdi
  const WCHAR *v11; // rbx
  const WCHAR *v12; // rdx
  int v13; // eax
  int v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+34h] [rbp-35h] BYREF
  HWND v16; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-29h] BYREF
  winrt::impl::implements_delegate_base *v18; // [rsp+48h] [rbp-21h] BYREF
  int v19; // [rsp+50h] [rbp-19h] BYREF
  const WCHAR *v20; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-9h] BYREF
  void *v22[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = (__int128 *)(a1 + 180);
  CoCreateGuid((GUID *)(a1 + 180));
  *(_DWORD *)(a1 + 668) = a2;
  if ( *(_BYTE *)(a3 + 32)
    && (v16 = 0LL,
        CopilotHotkeyManager::SendWindowMessageOnInvocation((CopilotHotkeyManager *)a1, *(_DWORD *)(a3 + 36), &v16)) )
  {
    v14 = 1;
    v15 = *(_DWORD *)(a1 + 668);
    v7 = (HWND)(a1 + 208);
    if ( *((_QWORD *)v7 + 3) > 7uLL )
    {
      v7 = *(HWND *)v7;
    }
    v16 = v7;
    v19 = 0;
    CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
      &v19,
      (const WCHAR **)&v16,
      &v15,
      &v14,
      v6);
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    CopilotHotkeyManager::AppendTimestampToUri((__int64 *)v22, (__int64 *)a3, *(_QWORD *)(a1 + 672));
    winrt::Windows::System::LauncherOptions::LauncherOptions((struct IUnknown *)&v16);
    v8 = (const unsigned __int16 *)(a1 + 240);
    if ( *(_QWORD *)(a1 + 264) > 7uLL )
    {
      v8 = *(const unsigned __int16 **)v8;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, v8);
    winrt::impl::consume_Windows_System_ILauncherOptions2<winrt::Windows::System::LauncherOptions>::TargetApplicationPackageFamilyName(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v16,
      v21);
    v20 = (const WCHAR *)&v18;
    v18 = (winrt::impl::implements_delegate_base *)v16;
    winrt::Windows::Foundation::IUnknown::add_ref(&v18);
    v9 = (void **)std::wstring::wstring((__int64)v21, (__int64)v22);
    CopilotHotkeyManager::LaunchCustomUriForResultsAsync(a1, v17, v9, (__int64 *)&v18);
    v19 = 1;
    v15 = *(_DWORD *)(a1 + 668);
    v10 = (winrt::impl::implements_delegate_base *)(a1 + 208);
    if ( *((_QWORD *)v10 + 3) > 7uLL )
    {
      v10 = *(winrt::impl::implements_delegate_base **)v10;
    }
    v18 = v10;
    v14 = 0;
    CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
      &v14,
      (const WCHAR **)&v18,
      &v15,
      &v19,
      v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    std::wstring::_Tidy_deallocate(v22);
  }
  else
  {
    wil::CoCreateInstance<ApplicationActivationManager,IApplicationActivationManager,wil::err_exception_policy>((LPVOID *)&v16);
    v19 = 0;
    v11 = (const WCHAR *)(a1 + 208);
    v12 = (const WCHAR *)(a1 + 208);
    if ( *(_QWORD *)(a1 + 232) > 7uLL )
    {
      v12 = *(const WCHAR **)v11;
    }
    v13 = (*(__int64 (__fastcall **)(HWND, const WCHAR *, _QWORD, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
            v16,
            v12,
            0LL,
            0LL,
            &v19);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2112LL,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      v15 = 1;
      v14 = *(_DWORD *)(a1 + 668);
      if ( *(_QWORD *)(a1 + 232) > 7uLL )
      {
        v11 = *(const WCHAR **)v11;
      }
      v20 = v11;
      LODWORD(v18) = 0;
      CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
        (int *)&v18,
        &v20,
        &v14,
        &v15,
        (__int128 *)(a1 + 180));
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
}
