/*
 * XREFs of ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026C0BC
 * Callers:
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CCA0 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DCA0 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 * Callees:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$?0V_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@$0A@@?$_Func_impl_no_alloc@V_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@QEAA@$$QEAV_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z@@Z @ 0x18026B134 (--$-0V_lambda_1_@-1--AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELL.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(
        PTP_WORK *a1,
        int a2,
        int a3,
        _QWORD *a4)
{
  __int64 v7; // rdx
  PTP_WORK *v9; // [rsp+20h] [rbp-59h] BYREF
  int v10; // [rsp+28h] [rbp-51h]
  int v11; // [rsp+2Ch] [rbp-4Dh]
  _BYTE v12[32]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v14[56]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+2Fh]

  std::wstring::wstring((__int64)v13, a4);
  v9 = a1;
  v10 = a2;
  v11 = a3;
  std::wstring::wstring((__int64)v12, v13);
  v15 = 0LL;
  v15 = ____0V_lambda_1___1__AgentConnectivityChanged_InProcCallbacks_Diagnostics_Microsoft__QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE__JV__basic_string_view__WU__char_traits__W_std___std___Z__0A_____Func_impl_no_alloc_V_lambda_1___1__AgentConnectivityChanged_InProcCallbacks_Diagnostics_Microsoft__QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE__JV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__QEAA___QEAV_lambda_1___1__AgentConnectivityChanged_InProcCallbacks_Diagnostics_Microsoft__QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE__JV__basic_string_view__WU__char_traits__W_std___1__Z__Z(
          (__int64)v14,
          (__int64)&v9);
  Microsoft::Diagnostics::TpSerialWork::Submit(a1, (__int64)v14);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v14, v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return std::wstring::_Tidy_deallocate((__int64)v13);
}
