/*
 * XREFs of ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205C54
 * Callers:
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180205FD0 (-ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180207EB0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180207FF0 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180208130 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208490 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208DD0 (-OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5908 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800F480C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DE3E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180206D50 (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180206DF8 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020AA90 (-SetZBand@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C580 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180216564 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x1802192F8 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::EnsureBubbleAboveTarget(CSoftLandingExperienceManager *this)
{
  HWND Ancestor; // rbp
  bool IsTaskbarWindow; // di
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)CSoftLandingExperienceManager::IsVisibleState(*((unsigned int *)this + 80)) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      if ( *((_QWORD *)this + 16) )
      {
        Ancestor = GetAncestor(*((HWND *)this + 52), 2u);
        if ( IsWindow(Ancestor) )
        {
          IsTaskbarWindow = CSoftLandingExperienceManager::IsTaskbarWindow(Ancestor);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            || !TabletModeHelpers::IsTabletMode(v5) )
          {
            v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                         *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 16),
                         v4);
            if ( v6 )
            {
              if ( IsTaskbarWindow )
              {
                v7 = CSingleViewShellExperience::SetWindowBand((char *)this + 104);
                v8 = v7;
                if ( v7 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x570,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v7);
                  return v8;
                }
                if ( !SetWindowPos(v6, 0LL, 0, 0, 0, 0, 0x4413u) )
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x572,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v10);
              }
              else
              {
                v11 = CSoftLandingExperienceManager::SetZBand(this);
                v12 = v11;
                if ( v11 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x577,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v11);
                  return v12;
                }
                Window = GetWindow(Ancestor, 3u);
                if ( !SetWindowPos(v6, Window, 0, 0, 0, 0, 0x4413u) )
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x57C,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v14);
                if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const CHAR *))(**((_QWORD **)this + 23) + 8LL))(
                       *((_QWORD *)this + 23),
                       `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
                {
                  v15 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 23);
                  if ( v15 )
                  {
                    v16 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v15, *((HWND *)this + 52));
                    if ( v16 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x581,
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
  return 0LL;
}
