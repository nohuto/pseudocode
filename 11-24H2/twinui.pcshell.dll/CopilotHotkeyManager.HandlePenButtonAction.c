/*
 * XREFs of ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 * Callers:
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$CoCreateInstance@VApplicationActivationManager@@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAPEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAPEBG$$QEAI2AEAU_GUID@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0LauncherOptions@System@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonBugFix5D@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonSettingsModernization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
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

// Hidden C++ exception states: #wind=6
void __fastcall CopilotHotkeyManager::HandlePenButtonAction(__int64 a1, int a2, __int64 a3)
{
  __int128 *v6; // r14
  HWND v7; // rdi
  __int64 appended; // rax
  char v9; // bl
  const unsigned __int16 *v10; // rdx
  void **v11; // rax
  winrt::impl::implements_delegate_base *v12; // rdi
  const WCHAR *v13; // rbx
  const WCHAR *v14; // rdx
  int v15; // eax
  int v16; // [rsp+30h] [rbp-69h] BYREF
  int v17; // [rsp+34h] [rbp-65h] BYREF
  HWND v18; // [rsp+38h] [rbp-61h] BYREF
  winrt::impl::implements_delegate_base *v19; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-51h] BYREF
  int v21; // [rsp+50h] [rbp-49h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-41h] BYREF
  void *v23[4]; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v24[2]; // [rsp+80h] [rbp-19h] BYREF
  void *v25[4]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  LODWORD(v19) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::GetImpl'::`2'::impl);
  v6 = (__int128 *)(a1 + 180);
  CoCreateGuid((GUID *)(a1 + 180));
  *(_DWORD *)(a1 + 668) = a2;
  if ( *(_BYTE *)(a3 + 32)
    && (v18 = 0LL,
        CopilotHotkeyManager::SendWindowMessageOnInvocation((CopilotHotkeyManager *)a1, *(_DWORD *)(a3 + 36), &v18)) )
  {
    v16 = 1;
    v17 = *(_DWORD *)(a1 + 668);
    v7 = (HWND)(a1 + 208);
    if ( *((_QWORD *)v7 + 3) > 7uLL )
    {
      v7 = *(HWND *)v7;
    }
    v18 = v7;
    v21 = 0;
    CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const * &,unsigned int,unsigned int,_GUID &>(
      &v21,
      (const WCHAR **)&v18,
      &v17,
      &v16,
      v6);
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonBugFix5D>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonBugFix5D>::GetImpl'::`2'::impl) )
    {
      appended = (__int64)CopilotHotkeyManager::AppendTimestampToUri(
                            (__int64 *)v23,
                            (__int64 *)a3,
                            *(_QWORD *)(a1 + 672));
      v9 = 1;
    }
    else
    {
      appended = std::wstring::wstring((__int64)v25, a3);
      v9 = 2;
    }
    v24[0] = *(_OWORD *)appended;
    v24[1] = *(_OWORD *)(appended + 16);
    *(_QWORD *)(appended + 16) = 0LL;
    *(_QWORD *)(appended + 24) = 7LL;
    *(_WORD *)appended = 0;
    if ( (v9 & 2) != 0 )
    {
      v9 &= ~2u;
      std::wstring::_Tidy_deallocate(v25);
    }
    if ( (v9 & 1) != 0 )
    {
      std::wstring::_Tidy_deallocate(v23);
    }
    winrt::Windows::System::LauncherOptions::LauncherOptions((struct IUnknown *)&v18);
    v10 = (const unsigned __int16 *)(a1 + 240);
    if ( *(_QWORD *)(a1 + 264) > 7uLL )
    {
      v10 = *(const unsigned __int16 **)v10;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v23, v10);
    winrt::impl::consume_Windows_System_ILauncherOptions2<winrt::Windows::System::LauncherOptions>::TargetApplicationPackageFamilyName(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v18,
      v23);
    v22 = (const WCHAR *)&v19;
    v19 = (winrt::impl::implements_delegate_base *)v18;
    winrt::Windows::Foundation::IUnknown::add_ref(&v19);
    v11 = (void **)std::wstring::wstring((__int64)v23, (__int64)v24);
    CopilotHotkeyManager::LaunchCustomUriForResultsAsync(a1, v20, v11, (__int64 *)&v19);
    v21 = 1;
    v17 = *(_DWORD *)(a1 + 668);
    v12 = (winrt::impl::implements_delegate_base *)(a1 + 208);
    if ( *((_QWORD *)v12 + 3) > 7uLL )
    {
      v12 = *(winrt::impl::implements_delegate_base **)v12;
    }
    v19 = v12;
    v16 = 0;
    CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const * &,unsigned int,unsigned int,_GUID &>(
      &v16,
      (const WCHAR **)&v19,
      &v17,
      &v21,
      v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    std::wstring::_Tidy_deallocate((void **)v24);
  }
  else
  {
    wil::CoCreateInstance<ApplicationActivationManager,IApplicationActivationManager,wil::err_exception_policy>((LPVOID *)&v18);
    v21 = 0;
    v13 = (const WCHAR *)(a1 + 208);
    v14 = (const WCHAR *)(a1 + 208);
    if ( *(_QWORD *)(a1 + 232) > 7uLL )
    {
      v14 = *(const WCHAR **)v13;
    }
    v15 = (*(__int64 (__fastcall **)(HWND, const WCHAR *, _QWORD, _QWORD, int *))(*(_QWORD *)v18 + 24LL))(
            v18,
            v14,
            0LL,
            0LL,
            &v21);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2120LL,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        (const char *)(unsigned int)v15);
    }
    else
    {
      v17 = 1;
      v16 = *(_DWORD *)(a1 + 668);
      if ( *(_QWORD *)(a1 + 232) > 7uLL )
      {
        v13 = *(const WCHAR **)v13;
      }
      v22 = v13;
      LODWORD(v19) = 0;
      CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const * &,unsigned int,unsigned int,_GUID &>(
        (int *)&v19,
        &v22,
        &v16,
        &v17,
        (__int128 *)(a1 + 180));
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  }
}
