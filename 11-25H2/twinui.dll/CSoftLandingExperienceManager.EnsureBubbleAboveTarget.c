/*
 * XREFs of ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSoftLandingExperienceManager::EnsureBubbleAboveTarget(CSoftLandingExperienceManager *this)
{
  HWND Ancestor; // rbp
  char IsTaskbarWindow; // di
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  TabletModeHelpers *v5; // rcx
  HWND v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // edi
  HWND Window; // rax
  const char *v14; // r9
  DesktopSingleViewShellExperiencePersonality *v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl);
  if ( CSoftLandingExperienceManager::IsVisibleState(*((_DWORD *)this + 80)) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      if ( *((_QWORD *)this + 16) )
      {
        Ancestor = GetAncestor(*((HWND *)this + 52), 2u);
        if ( IsWindow(Ancestor) )
        {
          IsTaskbarWindow = CSoftLandingExperienceManager::IsTaskbarWindow(Ancestor);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            || !TabletModeHelpers::IsTabletMode(v5) )
          {
            v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                         *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 16),
                         v4);
            if ( v6 )
            {
              if ( IsTaskbarWindow )
              {
                v7 = CSingleViewShellExperience::SetWindowBand((__int64)this + 104);
                v8 = v7;
                if ( v7 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1383LL,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v7);
                  return v8;
                }
                if ( !SetWindowPos(v6, 0LL, 0, 0, 0, 0, 0x4413u) )
                {
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x569,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v10);
                }
              }
              else
              {
                v11 = CSoftLandingExperienceManager::SetZBand(this);
                v12 = v11;
                if ( v11 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1390LL,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v11);
                  return v12;
                }
                Window = GetWindow(Ancestor, 3u);
                if ( !SetWindowPos(v6, Window, 0, 0, 0, 0, 0x4413u) )
                {
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x573,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v14);
                }
                if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const CHAR *))(**((_QWORD **)this + 23) + 8LL))(
                       *((_QWORD *)this + 23),
                       `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
                {
                  v15 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 23);
                  if ( v15 )
                  {
                    v16 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v15, *((HWND *)this + 52));
                    if ( v16 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1400LL,
                        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                        (const char *)(unsigned int)v16);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
