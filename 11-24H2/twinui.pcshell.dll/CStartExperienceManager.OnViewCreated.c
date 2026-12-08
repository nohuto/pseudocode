/*
 * XREFs of ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApproveProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?KeepAlive@CSingleViewShellExperience@@QEAAJXZ
 *     ?OnViewCreated@PriorityBoostHelper@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CStartExperienceManager::OnViewCreated(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CSingleViewShellExperience *v3; // rdi
  int v4; // eax
  int v5; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  HWND v7; // rax
  HWND v8; // rdi
  __int64 v9; // rdx
  struct IUnknown *v11; // rax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = (CStartExperienceManager *)((char *)this + 224);
  v4 = CSingleViewShellExperience::SetPreferentialRMSettings((__int64)this + 224, 3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      607LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = PriorityBoostHelper::OnViewCreated(*((PriorityBoostHelper **)this + 27));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      609LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( *((_QWORD *)this + 31) )
  {
    CSingleViewShellExperience::KeepAlive(v3);
  }
  v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 31),
               v6);
  v8 = v7;
  if ( v7 )
  {
    if ( !SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v9 = 625LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    if ( !SetPropW(v8, L"AttachToDesktop", HANDLE_FLAG_INHERIT) )
    {
      v9 = 628LL;
      goto LABEL_10;
    }
    if ( !SetPropW(v8, L"WindowShouldReportLayoutCompletedTelemetryProp", HANDLE_FLAG_INHERIT) )
    {
      v9 = 631LL;
      goto LABEL_10;
    }
    GetWindowThreadProcessId(v8, (LPDWORD)this + 174);
    if ( *((_DWORD *)this + 174) )
    {
      winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v15);
      v11 = (struct IUnknown *)winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
                                 (const struct winrt::Windows::UI::Internal::Input::InputSite *)&v14,
                                 &v15);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 88, v11);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
      v14 = *((_DWORD *)this + 174);
      *(_QWORD *)&v12 = &v14;
      DWORD2(v12) = 1;
      winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::ApproveProcessesForAnimation(
        (__int64)this + 704,
        &v12);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    }
  }
  return 0LL;
}
