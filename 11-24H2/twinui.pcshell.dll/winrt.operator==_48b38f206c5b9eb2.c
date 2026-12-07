/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@0@Z
 * Callers:
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?CheckAndUpdateHostedAumid@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 *     ?IsValidRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 *     ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?SupportsSuspendOnClose@ConversationalAgentHelpers@@YA_NAEBUhstring@winrt@@@Z
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _anonymous_namespace_::FindDashboardAppExtension
 *     _lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_
 *     _lambda_4bd855e1dd94d2f8892f0782f15ffa49_::operator()
 *     _lambda_923aa8ecc56be0e8a63daaa295f97817_::operator()
 *     _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callees:
 *     <none>
 */

char __fastcall winrt::operator==(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  const WCHAR *v3; // r9
  const WCHAR *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  signed __int64 v8; // r9
  char v9; // r8

  v2 = *a2;
  v3 = &pvData;
  if ( *a2 )
  {
    v4 = *(const WCHAR **)(v2 + 16);
    v5 = *(unsigned int *)(v2 + 4);
  }
  else
  {
    v4 = &pvData;
    v5 = 0LL;
  }
  v6 = *a1;
  if ( *a1 )
  {
    v3 = *(const WCHAR **)(v6 + 16);
    v7 = *(unsigned int *)(v6 + 4);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 != v5 )
  {
    return 0;
  }
  v8 = (char *)v3 - (char *)v4;
  v9 = 1;
  while ( v7 )
  {
    if ( *(const WCHAR *)((char *)v4 + v8) != *v4 )
    {
      return 0;
    }
    --v7;
    ++v4;
  }
  return v9;
}
