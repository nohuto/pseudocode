/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 * Callers:
 *     ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetViewTypesString@TextUIViewInfo@KeyboardHosting@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     _lambda_3e3d6084102ea12775201c324e2ccf34_::operator()
 * Callees:
 *     ??$_Construct@$00PEAG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEAG_K@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, unsigned int a2)
{
  _WORD *v4; // r9
  _BYTE v6[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v4 = v6;
  do
  {
    *--v4 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( v4 == (_WORD *)v6 )
  {
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
  }
  else
  {
    std::wstring::_Construct<1,unsigned short *>(a1, v4, (v6 - (_BYTE *)v4) >> 1);
  }
  return a1;
}
