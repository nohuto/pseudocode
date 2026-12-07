/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ??$?RUConversation@Shell@UI@WindowsUdk@winrt@@@_lambda_5c916081fd24ba04c365b447b063968a_@@QEBA?A_PAEBUConversation@Shell@UI@WindowsUdk@winrt@@AEBUMessageReceivedEventArgs@2345@@Z
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HandleEnterFSEDialogResult@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAJUhstring@7@AEAVSetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@@Z
 *     ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 *     _anonymous_namespace_::ContextToLauncherDismissMethod
 *     _anonymous_namespace_::ContextToSearchShowArgs
 *     _lambda_d81cebd908bc953c0c32f92e43af8435_::operator()
 *     _lambda_e29b4b5f2e56a6b31b6c15463fc9fe57_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     GetStoredEnterprisePinGeneration
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

char __fastcall winrt::operator==(__int64 *a1, char *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  const WCHAR *v4; // r9
  __int64 v5; // rcx
  signed __int64 v6; // r9
  char v7; // r8

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = *a1;
  if ( v3 )
  {
    v4 = *(const WCHAR **)(v3 + 16);
    v5 = *(unsigned int *)(v3 + 4);
  }
  else
  {
    v4 = &pvData;
    v5 = 0LL;
  }
  if ( v5 != v2 )
  {
    return 0;
  }
  v6 = (char *)v4 - a2;
  v7 = 1;
  while ( v5 )
  {
    if ( *(_WORD *)&a2[v6] != *(_WORD *)a2 )
    {
      return 0;
    }
    --v5;
    a2 += 2;
  }
  return v7;
}
