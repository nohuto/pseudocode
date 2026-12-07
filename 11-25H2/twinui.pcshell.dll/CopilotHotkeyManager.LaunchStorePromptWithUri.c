/*
 * XREFs of ?LaunchStorePromptWithUri@CopilotHotkeyManager@@AEAAXPEBGW4IMMERSIVE_HOT_KEY_ID@@U_GUID@@@Z
 * Callers:
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@V_lambda_4fdc386f179534c42db8efd1e272121e_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@0@$$QEAV_lambda_4fdc386f179534c42db8efd1e272121e_@@@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall CopilotHotkeyManager::LaunchStorePromptWithUri(__int64 a1, unsigned __int16 *a2, int a3, __int128 *a4)
{
  __int64 v8; // rdx
  const char *v9; // r9
  char **v10; // rax
  int v11; // [rsp+30h] [rbp-89h] BYREF
  int v12; // [rsp+34h] [rbp-85h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v14[56]; // [rsp+40h] [rbp-79h] BYREF
  char *v15; // [rsp+78h] [rbp-41h]
  __int64 v16; // [rsp+80h] [rbp-39h] BYREF
  _OWORD v17[2]; // [rsp+88h] [rbp-31h] BYREF
  int v18; // [rsp+A8h] [rbp-11h]
  __int128 v19; // [rsp+ACh] [rbp-Dh]
  void *v20[4]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  LODWORD(v13) = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  v11 = 8;
  v12 = *(_DWORD *)(a1 + 668);
  CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const (&)[1],unsigned int,unsigned int,_GUID &>(
    (int *)&v13,
    v8,
    &v12,
    &v11,
    (__int128 *)(a1 + 180));
  if ( !AllowSetForegroundWindow(0xFFFFFFFF) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x68C,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v9);
  }
  v13 = v14;
  v10 = std::wstring::wstring((char **)v20, a2);
  v16 = a1;
  v17[0] = *(_OWORD *)v10;
  v17[1] = *((_OWORD *)v10 + 1);
  v10[2] = 0LL;
  v10[3] = (char *)7;
  *(_WORD *)v10 = 0;
  v18 = a3;
  v19 = *a4;
  v15 = 0LL;
  v15 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>,_lambda_4fdc386f179534c42db8efd1e272121e_>((__int64)&v16);
  CopilotHotkeyManager::ShowStorePrompt(a1, a2, (__int64)v14);
  std::wstring::_Tidy_deallocate((void **)v17);
  std::wstring::_Tidy_deallocate(v20);
}
