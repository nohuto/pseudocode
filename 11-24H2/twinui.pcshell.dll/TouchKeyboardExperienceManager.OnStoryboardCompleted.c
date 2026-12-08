/*
 * XREFs of ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$StoryboardCompleted@AEAU?$atomic@I@std@@_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@I@std@@$$QEA_N1@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::OnStoryboardCompleted(TouchKeyboardExperienceManager *this)
{
  __int64 v2; // rax
  KeyboardHosting::TabTipAdapter **v3; // rsi
  int *v4; // r14
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  struct IUnknown v8; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v9[2]; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v12; // [rsp+80h] [rbp+30h] BYREF
  char v13; // [rsp+88h] [rbp+38h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  char v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = *((unsigned __int8 *)this + 744);
  *((_BYTE *)this + 744) = 0;
  if ( (_BYTE)v2 )
  {
    *(_OWORD *)v9 = 0LL;
    v3 = (KeyboardHosting::TabTipAdapter **)((char *)this - 184);
    v4 = (int *)((char *)this + 740);
    if ( (int)TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this - 23, *((_DWORD *)this + 185), v9) < 0 )
    {
      if ( v9[1] )
      {
        std::_Ref_count_base::_Decref(v9[1]);
      }
      return;
    }
    if ( *((_QWORD *)this + 80) )
    {
      winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
        (struct IUnknown *)this + 80,
        v5);
      v8.lpVtbl = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 80, &v8);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    }
    v10 = *(struct tagRECT *)((char *)v9[0] + 120);
    v6 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
           v3,
           (const struct tagRECT *)*((unsigned int *)v9[0] + 26),
           &v10,
           (struct tagRECT *)((char *)v9[0] + 136));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        987LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    v12 = 0;
    v13 = 1;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(v4, &v13, &v12);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
      (TouchKeyboardExperienceManager *)v3,
      *v4,
      (WCHAR *)L"Show",
      0);
    if ( v9[1] )
    {
      std::_Ref_count_base::_Decref(v9[1]);
    }
  }
  v7 = *((unsigned __int8 *)this + 745);
  *((_BYTE *)this + 745) = 0;
  if ( (_BYTE)v7 )
  {
    v14 = 0;
    v15 = 0;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
      (int *)this + 185,
      &v15,
      &v14);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
      (TouchKeyboardExperienceManager *)((char *)this - 184),
      *((_DWORD *)this + 185),
      (WCHAR *)L"Hide",
      0);
  }
}
