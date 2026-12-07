/*
 * XREFs of ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?Execute@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?FireCPCStateChangedEvent@CloudPCTelemetryCore@@SAXAEBIPEBGAEBUhstring@winrt@@AEBW4CloudPCState@Shell@Internal@Windows@3@30@Z
 *     ?GetCurrentInputAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnProcessDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@56@AEBI@Z
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 *     _lambda_53ea64103a5ee5a01c6a5b7fcd6eb594_::operator()
 *     _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 *     _lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData__&_
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rax
  const WCHAR *v4; // rbp
  unsigned __int64 v5; // r14
  __int64 v7; // rbx
  __int64 size_of; // rax
  _WORD *v9; // rax
  _WORD *v10; // rdi

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v3 = *a2;
  if ( *a2 )
  {
    v4 = *(const WCHAR **)(v3 + 16);
    v5 = *(unsigned int *)(v3 + 4);
  }
  else
  {
    v4 = &pvData;
    v5 = 0LL;
  }
  a1[3] = 7LL;
  if ( v5 > 7 )
  {
    v7 = v5 | 7;
    if ( (v5 | 7) < 0xA )
    {
      v7 = 10LL;
    }
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    a1[3] = v7;
    *a1 = v9;
    a1[2] = v5;
    v10 = v9;
    memcpy_0(v9, v4, 2 * v5);
    v10[v5] = 0;
  }
  else
  {
    a1[2] = v5;
    memcpy_0(a1, v4, 2 * v5);
    *((_WORD *)a1 + v5) = 0;
  }
  return a1;
}
