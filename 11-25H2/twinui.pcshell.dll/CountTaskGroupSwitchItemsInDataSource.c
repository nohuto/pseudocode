/*
 * XREFs of ?CountTaskGroupSwitchItemsInDataSource@@YAHAEBUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@AEBUISwitchItemDataSource@Multitasking@ComposableShell@456@@Z
 * Callers:
 *     ?NumberOfTaskGroupItems@TaskViewFrame@@UEAAIXZ
 *     ?TaskGroupItemCount@CachedDataSource@@QEBAHXZ
 * Callees:
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CountTaskGroupSwitchItemsInDataSource(
        const struct winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter *a1,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int NetworkConnectivityLevel; // r14d
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+28h] [rbp-18h]
  char v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  v4 = 0;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (__int64 *)a2,
    &v13);
  v5 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v13);
  while ( v5 != NetworkConnectivityLevel )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
      &v13,
      (winrt *)&v14,
      v5);
    v12 = 0;
    v7 = *(_QWORD *)a1;
    v10 = 0;
    v11 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 64LL))(v7, v14, &v12);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8, &v10, v9);
    }
    if ( v12 )
    {
      ++v4;
    }
    if ( v14 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
    }
    ++v5;
  }
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  return v4;
}
