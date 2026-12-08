/*
 * XREFs of ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??R_lambda_1a746a469b397f96443d5d0dd1083225_@@QEBA@XZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 *     _lambda_4a1e629a3f6d640c418a20f257a85959_::operator()
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$implements@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@7@UITaskGroupHost@34567@UITaskGroupDataModelSingleton@34567@UITaskGroupsComponent@DesktopTaskGroups@4567@UIApplicationViewChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@winrt@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$root_implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@impl@winrt@@QEAAHAEBUguid@3@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AgileRegistrationList::AgileCallbackArray::GetAt(
        AgileRegistrationList::AgileCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, const struct _GUID *, void **); // rax
  int Interface; // eax
  const char *v9; // r9
  int *v10; // rdx
  int v11[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+38h] [rbp+10h]

  *a4 = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( a2 >= (unsigned __int64)((*((_QWORD *)this + 7) - v4) >> 3) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      100LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else
  {
    v5 = *(_QWORD *)(v4 + 8LL * a2);
    v6 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v6 == (char *)winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface )
    {
      Interface = winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface(
                    v5,
                    a3,
                    (__int64 *)a4);
    }
    else if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener,Microsoft::WRL::FtmBase>>(
                    v5,
                    (GUID *)a3,
                    a4);
    }
    else if ( (char *)v6 == (char *)winrt::implements<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelSingleton,winrt::Windows::Internal::Shell::DesktopTaskGroups::ITaskGroupsComponent,IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::QueryInterface )
    {
      Interface = winrt::impl::root_implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::QueryInterface(
                    v5 + 72,
                    a3,
                    (__int64 *)a4);
    }
    else
    {
      Interface = v6(v5, a3, a4);
    }
    if ( Interface < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1402LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
          (const char *)(unsigned int)Interface,
          v11[8]);
      }
      catch ( ... )
      {
        v10 = v11;
        v10[14] = wil::details::in1diag3::Return_CaughtException(
                    *((wil::details::in1diag3 **)v10 + 5),
                    (void *)0x68,
                    (__int64)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
                    v9);
        return v13;
      }
    }
    return 0LL;
  }
}
