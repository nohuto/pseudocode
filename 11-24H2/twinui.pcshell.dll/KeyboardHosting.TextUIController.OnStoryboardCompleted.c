/*
 * XREFs of ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$StoryboardCompleted@AEAI_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEA_N1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::OnStoryboardCompleted(KeyboardHosting::TextUIController *this)
{
  __int64 v2; // rdx
  int v3; // eax
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v5; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v7; // [rsp+60h] [rbp+20h] BYREF
  char v8; // [rsp+68h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+30h] BYREF

  wil::EnterCriticalSection(&v9, (_RTL_CRITICAL_SECTION *)((char *)this + 432));
  if ( *((_BYTE *)this + 476) )
  {
    *((_BYTE *)this + 476) = 0;
    *(_OWORD *)v4 = 0LL;
    if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                *((RTL_SRWLOCK **)this + 3),
                *((_DWORD *)this + 118),
                (__int64 *)v4) < 0 )
    {
      if ( v4[1] )
      {
        std::_Ref_count_base::_Decref(v4[1]);
      }
      goto LABEL_13;
    }
    if ( *((_QWORD *)this + 61) )
    {
      winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
        (struct IUnknown *)this + 61,
        v2);
      v7.lpVtbl = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 61, &v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
    }
    v5 = (struct tagRECT)*((_OWORD *)v4[0] + 6);
    v3 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
           (KeyboardHosting::TextUIController *)((char *)this - 72),
           (const struct tagRECT *)*(unsigned int *)v4[0],
           &v5,
           (struct tagRECT *)v4[0] + 7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1766LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v3);
    }
    LOBYTE(v7.lpVtbl) = 0;
    v8 = 1;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>(
      (int *)this + 118,
      &v8,
      (char *)&v7);
    KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
      (KeyboardHosting::TextUIController *)((char *)this - 72),
      *((_DWORD *)this + 118),
      (WCHAR *)L"Show",
      0);
    if ( v4[1] )
    {
      std::_Ref_count_base::_Decref(v4[1]);
    }
  }
  if ( *((_BYTE *)this + 477) )
  {
    *((_BYTE *)this + 477) = 0;
    LOBYTE(v7.lpVtbl) = 0;
    v8 = 0;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>(
      (int *)this + 118,
      &v8,
      (char *)&v7);
    KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
      (KeyboardHosting::TextUIController *)((char *)this - 72),
      *((_DWORD *)this + 118),
      (WCHAR *)L"Hide",
      0);
  }
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
}
