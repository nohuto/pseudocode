/*
 * XREFs of ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ
 *     ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateChanged@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z
 *     ?OnSetForegroundFailed@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CJumpViewExperienceManager::DismissImpl(CJumpViewExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl) )
  {
    if ( CJumpViewExperienceManager::IsShowingOnHover(this) && g_hoverState && !*(&g_hoverState + 1) )
    {
      return 0LL;
    }
    CJumpViewExperienceManager::StopMouseHoverHook(this);
  }
  if ( *((_DWORD *)this + 48) == 2 )
  {
    if ( *((_QWORD *)this + 22) )
    {
      v4 = CSingleViewShellExperience::Hide((__int64)this + 152, 0LL);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          537LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
    }
    if ( a2
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl)
       || !CJumpViewExperienceManager::IsShowingOnHover(this)) )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 48) + 24LL))(*((_QWORD *)this + 48), 0xFFFFLL);
    }
    v8 = 1;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      (__int64 *)this + 112,
      &v8);
  }
  return 0LL;
}
