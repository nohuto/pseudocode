/*
 * XREFs of ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 * Callers:
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?FireInputPaneHiding@TouchKeyboardExperienceManager@@UEAAJIE@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callees:
 *     ??$FireInputPaneHidingEvent@AEAIAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _anonymous_namespace_::GetFocusedWindow
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchKeyboardExperienceManager::FireInputPaneHidingEvent(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  int v6; // eax
  HWND FocusedWindow; // rax
  HWND Ancestor; // rbp
  unsigned __int8 IsEnabled; // al
  __int64 v10; // rcx
  unsigned int ViewDisplayMode; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+48h] [rbp+10h] BYREF
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  TouchKeyboardExperienceTelemetryLogger::FireInputPaneHidingEvent<unsigned int &,bool &>((int *)&v15, &v16);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 72) + 48LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 72) + 48LL),
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1483LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v13);
  }
  if ( a2 == *((_DWORD *)this + 151) )
  {
    FocusedWindow = anonymous_namespace_::GetFocusedWindow();
    Ancestor = GetAncestor(FocusedWindow, 2u);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v10 = *((_QWORD *)this + 72);
    if ( IsEnabled )
    {
      ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode(v10, a2);
    }
    else
    {
      ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode(v10);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 43) + 32LL))(
            *((_QWORD *)this + 43),
            Ancestor,
            ViewDisplayMode);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1501LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v13);
    }
    *((_DWORD *)this + 153) = 2;
  }
  if ( !a3 )
  {
    KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
      *((KeyboardHosting::TabTipAdapter **)this + 72),
      a2,
      0);
  }
}
