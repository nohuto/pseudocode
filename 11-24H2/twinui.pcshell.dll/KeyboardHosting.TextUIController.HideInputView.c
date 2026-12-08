/*
 * XREFs of ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 * Callers:
 *     ?HideAllInputViews@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::operator()
 * Callees:
 *     ??$HideAnimationRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??$PrimaryViewAnimationStarting@_NAEBI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEBI@Z
 *     ??$StoryboardCompleted@AEAI_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEA_N1@Z
 *     ??$try_query@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?NotifyCurrentVisibilityState@TextUIController@KeyboardHosting@@QEAAJI_N0@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TextUIController::HideInputView(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        char a3)
{
  int ViewInfo; // ebx
  __int64 v7; // rdx
  KeyboardHosting::TextUIViewInfo *v9; // rsi
  __int64 v10; // r8
  int PrimaryViewId; // r12d
  const struct tagRECT *v12; // rdx
  RTL_SRWLOCK *v13; // rcx
  int InputAppState; // eax
  char v15; // bl
  RECT *v16; // rcx
  RECT v17; // xmm0
  const struct tagRECT *v18; // rdx
  unsigned int v19; // ebx
  int v20; // eax
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // eax
  bool IsAppDefaultView; // al
  __int64 v26; // rcx
  bool v27; // zf
  __int64 (__fastcall *v28)(__int64, __int64); // rax
  int v29; // eax
  char v30; // [rsp+20h] [rbp-60h] BYREF
  char v31[7]; // [rsp+21h] [rbp-5Fh] BYREF
  struct IUnknown v32; // [rsp+28h] [rbp-58h] BYREF
  HWND v33; // [rsp+30h] [rbp-50h] BYREF
  KeyboardHosting::TextUIViewInfo *v34[2]; // [rsp+38h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v35; // [rsp+48h] [rbp-38h] BYREF
  RECT v36; // [rsp+50h] [rbp-30h] BYREF
  __int128 v37; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  LODWORD(v32.lpVtbl) = a2;
  *(_OWORD *)v34 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(*((RTL_SRWLOCK **)this + 12), a2, (__int64 *)v34);
  if ( ViewInfo < 0 )
  {
    v7 = 2443LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
LABEL_4:
    if ( v34[1] )
    {
      std::_Ref_count_base::_Decref(v34[1]);
    }
    return (unsigned int)ViewInfo;
  }
  v9 = v34[0];
  if ( *((_BYTE *)v34[0] + 8) != 2 )
  {
    PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
    if ( !*((_DWORD *)v9 + 33) || !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled() )
    {
LABEL_20:
      LOBYTE(v10) = 1;
      ViewInfo = (*(__int64 (__fastcall **)(_QWORD, KeyboardHosting::TextUIViewInfo *, __int64))(**((_QWORD **)this + 17)
                                                                                               + 8LL))(
                   *((_QWORD *)this + 17),
                   v9,
                   v10);
      if ( ViewInfo < 0 )
      {
        v7 = 2484LL;
        goto LABEL_3;
      }
      KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, v9, 1u);
      wil::EnterCriticalSection(&v35, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
      if ( *((_BYTE *)this + 549) )
      {
        *((_BYTE *)this + 549) = 0;
        v31[0] = 1;
        v30 = 0;
        TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>(
          (int *)this + 136,
          &v30,
          v31);
        KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
          this,
          *((_DWORD *)this + 136),
          (WCHAR *)L"Hide",
          0);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v35);
      goto LABEL_46;
    }
    if ( !KeyboardHosting::TextUIController::IsInputAppActive(this) )
    {
      v13 = (RTL_SRWLOCK *)*((_QWORD *)this + 19);
      if ( v13 )
      {
        InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState(v13);
      }
      else
      {
        InputAppState = 0;
      }
      v33 = (HWND)KeyboardHosting::StringifyApplicationState(InputAppState);
      TouchKeyboardExperienceTelemetryLogger::HideAnimationRejected<unsigned int &,unsigned short const *>(
        (int *)&v32,
        (const WCHAR **)&v33);
      goto LABEL_20;
    }
    if ( PrimaryViewId == *(_DWORD *)v9 )
    {
      v37 = 0LL;
      v15 = *((_DWORD *)v9 + 33) == 1;
      v36 = 0LL;
      if ( KeyboardHosting::IsRectNull((KeyboardHosting::TextUIViewInfo *)((char *)v9 + 112), v12) )
      {
        v17 = (RECT)*((_OWORD *)v9 + 6);
      }
      else
      {
        v17 = *v16;
      }
      v36 = v17;
      wil::EnterCriticalSection(&v35, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
      if ( !*((_BYTE *)this + 549)
        || *((_DWORD *)this + 136) != *(_DWORD *)v9
        || !KeyboardHosting::IsRectNull((KeyboardHosting *)&v36, v18) )
      {
        KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(&v33, 0, v15, &v36);
        v19 = (unsigned int)v33;
        LODWORD(v32.lpVtbl) = (_DWORD)v33;
        v30 = 0;
        TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,unsigned int const &>(
          &v30,
          (int *)&v32);
        v20 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 14) + 64LL))(
                *((_QWORD *)this + 14),
                &v37,
                v19);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2528LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      if ( *((_BYTE *)this + 548) )
      {
        *((_BYTE *)this + 548) = 0;
        v32.lpVtbl = 0LL;
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 70, &v32);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
        v30 = 1;
        v31[0] = 1;
        TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>(
          (int *)this + 136,
          v31,
          &v30);
        KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
          this,
          *((_DWORD *)this + 136),
          (WCHAR *)L"Show",
          0);
      }
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 69);
      *(_WORD *)((char *)this + 549) = 257;
      *((_DWORD *)this + 136) = PrimaryViewId;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v35);
      ViewInfo = KeyboardHosting::TextUIController::QueueAnimationGapTask(this, 0);
      if ( ViewInfo < 0 )
      {
        v7 = 2549LL;
        goto LABEL_3;
      }
      goto LABEL_46;
    }
    v32.lpVtbl = 0LL;
    v21 = (__int64 *)*((_QWORD *)v9 + 8);
    v22 = *v21;
    v32.lpVtbl = 0LL;
    ViewInfo = (*(__int64 (__fastcall **)(__int64 *, struct IUnknown *))(v22 + 32))(v21, &v32);
    if ( ViewInfo >= 0 )
    {
      v33 = 0LL;
      ViewInfo = (*((__int64 (__fastcall **)(IUnknownVtbl *, HWND *))v32.lpVtbl->QueryInterface + 3))(v32.lpVtbl, &v33);
      if ( ViewInfo >= 0 )
      {
        v24 = KeyboardHosting::TextUIController::AnimateInputView(this, v9, v33, 0);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2558LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v24);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
LABEL_46:
        KeyboardHosting::TextUIController::FireInputPaneHidingEvent(this, a2, 0);
        *((_OWORD *)v9 + 6) = 0LL;
        *((_OWORD *)v9 + 7) = 0LL;
        if ( a3 )
        {
          ViewInfo = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
          if ( ViewInfo < 0 )
          {
            v7 = 2574LL;
            goto LABEL_3;
          }
        }
        IsAppDefaultView = KeyboardHosting::TextUIViewInfo::IsAppDefaultView(v9);
        v26 = *((_QWORD *)v9 + 7);
        v27 = !IsAppDefaultView;
        v28 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 344LL);
        if ( v27 )
        {
          ViewInfo = v28(v26, 1LL);
          if ( ViewInfo < 0 )
          {
            v7 = 2587LL;
            goto LABEL_3;
          }
        }
        else
        {
          ViewInfo = v28(v26, 3LL);
          if ( ViewInfo < 0 )
          {
            v7 = 2581LL;
            goto LABEL_3;
          }
        }
        if ( *((_BYTE *)v9 + 130) )
        {
          SingleViewLightDismissHelper::UnregisterWithLightDismiss((KeyboardHosting::TextUIController *)((char *)this + 200));
          *((_DWORD *)this + 54) = -1;
        }
        if ( *((_QWORD *)v9 + 7) )
        {
          wil::com_ptr_t<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper,wil::err_exception_policy>::try_query<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
            (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v9 + 7,
            &v33);
          if ( v33 )
          {
            v29 = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v33 + 56LL))(v33);
            if ( v29 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                101LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
                (const char *)(unsigned int)v29);
            }
          }
          wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v33);
        }
        goto LABEL_61;
      }
      v23 = 2557LL;
    }
    else
    {
      v23 = 2555LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    goto LABEL_4;
  }
  KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, v34[0], 1u);
  KeyboardHosting::TextUIController::FireInputPaneHidingEvent(this, a2, 0);
  *((_OWORD *)v9 + 6) = 0LL;
  *((_OWORD *)v9 + 7) = 0LL;
  if ( a3 )
  {
    ViewInfo = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
    if ( ViewInfo < 0 )
    {
      v7 = 2457LL;
      goto LABEL_3;
    }
  }
  if ( *((_BYTE *)v9 + 130) )
  {
    SingleViewLightDismissHelper::UnregisterWithLightDismiss((KeyboardHosting::TextUIController *)((char *)this + 200));
    *((_DWORD *)this + 54) = -1;
  }
LABEL_61:
  if ( v34[1] )
  {
    std::_Ref_count_base::_Decref(v34[1]);
  }
  return 0LL;
}
