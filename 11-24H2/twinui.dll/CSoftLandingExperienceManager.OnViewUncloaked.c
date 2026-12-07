/*
 * XREFs of ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewUncloaked(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  TabletModeHelpers *v7; // rcx
  HWND v8; // rbx
  HWND Window; // rax
  const char *v10; // r9
  DesktopSingleViewShellExperiencePersonality *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
  {
    v3 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget((CSoftLandingExperienceManager *)((char *)this - 88));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2014LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    CSoftLandingExperienceManager::RegisterForegroundHook((CSoftLandingExperienceManager *)((char *)this - 88));
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
         || !TabletModeHelpers::IsTabletMode(v7) )
  {
    v8 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                 *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 5),
                 v6);
    Window = GetWindow(*((HWND *)this + 41), 3u);
    if ( !SetWindowPos(v8, Window, 0, 0, 0, 0, 0x641Bu) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7E9,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v10);
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const CHAR *))(**((_QWORD **)this + 12) + 8LL))(
           *((_QWORD *)this + 12),
           `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
    {
      v11 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 12);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v11, *((HWND *)this + 41));
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2028LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  return 0LL;
}
