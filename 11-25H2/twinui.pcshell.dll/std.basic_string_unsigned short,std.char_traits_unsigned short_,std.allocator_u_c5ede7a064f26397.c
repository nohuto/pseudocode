/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 *     ?evaluate@_tip_RemoteSessionOnStateChangedTipTest@@QEAAXXZ
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsControlCenterDisabledByPolicy@CControlCenterExperienceManager@@AEAA_NXZ
 *     ?IsNotificationCenterDisabledByPolicy@CActionCenterExperienceManager@@AEAA_NXZ
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 *     ?ShouldShowEmojiTipsOnHotKey@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::_Equal(char *a1, char *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  signed __int64 v4; // rcx
  char v5; // r9

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(char **)a1;
  }
  if ( v3 != v2 )
  {
    return 0;
  }
  v4 = a1 - a2;
  v5 = 1;
  while ( v3 )
  {
    if ( *(_WORD *)&a2[v4] != *(_WORD *)a2 )
    {
      return 0;
    }
    --v3;
    a2 += 2;
  }
  return v5;
}
