/*
 * XREFs of _lambda_d61b288df26b99e0330e99e4b6525b65_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_d61b288df26b99e0330e99e4b6525b65___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EvaluationState@?$consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs@UIEvaluateItemEventArgs@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SwitchItemInclusion@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     ?TaskGroupController@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_d61b288df26b99e0330e99e4b6525b65_::operator()(__int64 a1, __int64 a2, __int64 *a3)
{
  char v5; // di
  __int64 (__fastcall ****v6)(_QWORD, void *, __int64 *); // r14
  char v7; // bl
  __int64 (__fastcall ****v8)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **); // rbx
  struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem **v9; // rax
  VirtualDesktopController *v10; // rcx
  struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *v11; // rdx
  __int64 (__fastcall ***v12)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **); // r8
  signed int IsSwitchItemVisibleOnDesktop; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // r8
  void **v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // rcx
  signed int v20; // eax
  __int64 v21; // r8
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-18h] BYREF
  __int128 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+90h] [rbp+40h] BYREF
  __int64 v28; // [rsp+98h] [rbp+48h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+58h] BYREF

  v28 = a2;
  v5 = 0;
  LODWORD(v27) = 0;
  v6 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    goto LABEL_2;
  }
  v18 = (void **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                   a3,
                   &v29);
  v5 = 1;
  LODWORD(v27) = 1;
  LOBYTE(v28) = 0;
  v19 = *v6;
  v25 = 0;
  v26 = 0LL;
  v20 = (*v19)[8](v19, *v18, &v28);
  if ( v20 < 0 )
  {
    winrt::throw_hresult(v20, &v25, v21);
  }
  v7 = 1;
  if ( !(_BYTE)v28 )
  {
LABEL_2:
    v7 = 0;
  }
  if ( (v5 & 1) != 0 && v29 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v29);
  }
  if ( v7 )
  {
    v22 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter>::TaskGroupController(
            v6,
            &v29);
    LODWORD(v28) = 0;
    v23 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            a3,
            &v27);
    LODWORD(v22) = (unsigned __int8)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
                                      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v22,
                                      v23,
                                      (unsigned int *)&v28);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    LODWORD(v28) = (unsigned int)v22 ^ 1;
    return winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::EvaluationState(
             a3,
             (unsigned int *)&v28);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      (__int64 *)(a1 + 8),
      &v27);
    v8 = (__int64 (__fastcall ****)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **))winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(&v27, &v24);
    v9 = (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                                                                                    a3,
                                                                                    &v29);
    LOBYTE(v28) = 0;
    v10 = *(VirtualDesktopController **)a1;
    v25 = 0;
    v26 = 0LL;
    v11 = *v9;
    v12 = *v8;
    if ( *(__int64 (__fastcall **)(VirtualDesktopController *, struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *, __int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **), unsigned __int8 *))(*(_QWORD *)v10 + 80LL) == VirtualDesktopController::IsSwitchItemVisibleOnDesktop )
    {
      IsSwitchItemVisibleOnDesktop = VirtualDesktopController::IsSwitchItemVisibleOnDesktop(
                                       v10,
                                       v11,
                                       v12,
                                       (unsigned __int8 *)&v28);
    }
    else
    {
      IsSwitchItemVisibleOnDesktop = (*(__int64 (__fastcall **)(VirtualDesktopController *, struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *, __int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **), __int64 *))(*(_QWORD *)v10 + 80LL))(
                                       v10,
                                       v11,
                                       v12,
                                       &v28);
    }
    if ( IsSwitchItemVisibleOnDesktop < 0 )
    {
      winrt::throw_hresult(IsSwitchItemVisibleOnDesktop, &v25, v14);
    }
    v15 = *a3;
    v25 = 0;
    v26 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v15 + 64LL))(v15, (_BYTE)v28 == 0);
    if ( (int)result < 0 )
    {
      winrt::throw_hresult(result, &v25, v17);
    }
    if ( v29 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v29);
    }
    if ( v24 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v24);
    }
    if ( v27 )
    {
      return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
    }
  }
  return result;
}
