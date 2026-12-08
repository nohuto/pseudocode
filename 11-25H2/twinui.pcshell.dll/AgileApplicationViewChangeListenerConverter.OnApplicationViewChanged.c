/*
 * XREFs of ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$VAPositioner_AppViewDestroyed@AEAPEAUIApplicationView@@@VoiceAssistantPositionerTelemetry@@SAXAEAPEAUIApplicationView@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?ControlLostHelper@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?OnApplicationViewChanged@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?QueryInterface@?$implements@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@7@UITaskGroupHost@34567@UITaskGroupDataModelSingleton@34567@UITaskGroupsComponent@DesktopTaskGroups@4567@UIApplicationViewChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@winrt@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$root_implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@impl@winrt@@QEAAHAEBUguid@3@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        unsigned int a3,
        const char *a4)
{
  __int64 v8; // r14
  unsigned int v9; // esi
  int v10; // ebx
  int v11; // eax
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // eax
  __int64 v14; // rdx
  int v15; // ecx
  BOOL v16; // eax
  RTL_SRWLOCK *v17; // r15
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), int); // rax
  unsigned int v19; // eax
  HWND WindowForView; // rdi
  HWND Ptr; // rbx
  int v23; // eax
  int v24; // ebx
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, GUID *, APTTYPEQUALIFIER *); // rax
  int Interface; // eax
  unsigned int v28; // ebx
  __int64 (__fastcall *v29)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, unsigned int, __int64); // rax
  unsigned int v30; // eax
  RTL_SRWLOCK *v31; // rcx
  APTTYPEQUALIFIER pAptQualifier[2]; // [rsp+30h] [rbp-D0h] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  HRESULT v35; // [rsp+50h] [rbp-B0h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v8 = a1 + 48;
  v9 = 0;
  if ( !a1 )
  {
    v8 = 0LL;
  }
  v34[1] = (struct IUnknown *)v8;
  v10 = *(_DWORD *)(v8 + 44);
  if ( v10 != 2 )
  {
    v11 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    {
      goto LABEL_5;
    }
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v15 = (FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1) + 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v15;
    }
    else
    {
      v15 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v15 != 1 )
    {
      goto LABEL_18;
    }
    if ( v10 == 1 )
    {
      if ( (unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        goto LABEL_18;
      }
      v11 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
LABEL_5:
      if ( v11 != 1 )
      {
        goto LABEL_18;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 40) != -3 )
  {
    CurrentThreadId = 0;
    pAptType = APTTYPE_STA;
    pAptQualifier[0] = APTTYPEQUALIFIER_NONE;
    ApartmentType = CoGetApartmentType(&pAptType, pAptQualifier);
    if ( ApartmentType < 0 )
    {
      goto LABEL_21;
    }
    if ( pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA )
    {
      CurrentThreadId = GetCurrentThreadId();
    }
    else
    {
      v14 = (unsigned int)(pAptType - 1);
      if ( pAptType == APTTYPE_NA )
      {
        CurrentThreadId = -1;
      }
    }
    if ( CurrentThreadId != *(_DWORD *)(v8 + 40) )
    {
      ApartmentType = -2147417842;
      goto LABEL_21;
    }
  }
LABEL_18:
  v16 = TryEnterCriticalSection((LPCRITICAL_SECTION)v8);
  v14 = 0LL;
  if ( !v16 )
  {
    v14 = 2147549454LL;
  }
  ApartmentType = v14;
LABEL_21:
  v35 = ApartmentType;
  if ( ApartmentType >= 0 )
  {
    v17 = *(RTL_SRWLOCK **)(a1 + 104);
    v18 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), int))*((_QWORD *)v17->Ptr + 3);
    if ( v18 == CopilotHotkeyManager::OnApplicationViewChanged )
    {
      if ( a3 == 1 )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)v14);
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)v34, v17 + 24);
        Ptr = (HWND)v17[69].Ptr;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)v34);
        if ( Ptr == WindowForView )
        {
          CopilotHotkeyManager::ClearFastpathRegistrationProperties(v17 - 1);
        }
      }
      goto LABEL_26;
    }
    if ( (char *)v18 == (char *)SnapInteraction::InteractionTracker::OnApplicationViewChanged )
    {
      v19 = SnapInteraction::InteractionTracker::OnApplicationViewChanged(v17, (CWin32ApplicationView *)a2, a3, a4);
    }
    else
    {
      if ( (char *)v18 == (char *)VoiceAssistantPositioner::OnApplicationViewChanged )
      {
        v34[0] = (struct IUnknown *)a2;
        if ( a3 == 1
          && (unsigned int)Microsoft::WRL::ComPtr<IApplicationView>::operator int Microsoft::WRL::Details::BoolStruct::*(&v17[28].Ptr) != -1
          && (unsigned int)SHIsSameObject(v34[0], (struct IUnknown *)v17[28].Ptr) )
        {
          VoiceAssistantPositionerTelemetry::VAPositioner_AppViewDestroyed<IApplicationView * &>((struct IApplicationView **)v34);
          v23 = VoiceAssistantPositioner::ControlLostHelper((VoiceAssistantPositioner *)&v17[-19], v34[0]);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              572LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
              (const char *)(unsigned int)v23);
            v9 = v24;
          }
        }
        goto LABEL_26;
      }
      v19 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), _QWORD, const char *))v18)(
              v17,
              a2,
              a3,
              a4);
    }
    v9 = v19;
LABEL_26:
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
    return v9;
  }
  *(_QWORD *)pAptQualifier = 0LL;
  v25 = *(_QWORD *)(a1 + 96);
  v26 = *(__int64 (__fastcall **)(__int64, GUID *, APTTYPEQUALIFIER *))(*(_QWORD *)v25 + 24LL);
  if ( (char *)v26 == (char *)winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface )
  {
    Interface = winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface(
                  v25,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  (__int64 *)pAptQualifier);
  }
  else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener,Microsoft::WRL::FtmBase>>(
                  v25,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  pAptQualifier);
  }
  else if ( (char *)v26 == (char *)winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface )
  {
    Interface = winrt::impl::root_implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::QueryInterface(
                  v25 + 72,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  (__int64 *)pAptQualifier);
  }
  else
  {
    Interface = v26(v25, &GUID_727f9e97_76ee_497b_a942_b6371328485c, pAptQualifier);
  }
  v28 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)Interface);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pAptQualifier);
  }
  else
  {
    v29 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, unsigned int, __int64))(**(_QWORD **)pAptQualifier + 24LL);
    if ( v29 == AppViewEventHelpers::details::ApplicationViewEventRegistration::OnApplicationViewChanged )
    {
      v30 = AppViewEventHelpers::details::ApplicationViewEventRegistration::OnApplicationViewChanged(
              *(RTL_SRWLOCK **)pAptQualifier,
              (struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *)a2,
              a3,
              (__int64)a4);
    }
    else
    {
      v30 = v29(
              *(RTL_SRWLOCK **)pAptQualifier,
              (struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *)a2,
              a3,
              (__int64)a4);
    }
    v28 = v30;
    v31 = *(RTL_SRWLOCK **)pAptQualifier;
    if ( *(_QWORD *)pAptQualifier )
    {
      *(_QWORD *)pAptQualifier = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v31->Ptr + 2))(v31);
    }
  }
  return v28;
}
