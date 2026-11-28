/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802BC224
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___ @ 0x1802BBD30 (wil--details--lambda_call__Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambd.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x18013E898 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BDFD8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DBE2C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(
        Microsoft::Diagnostics::ETWConsumer **a1)
{
  Microsoft::Diagnostics::ETWConsumer *v2; // rbx
  Microsoft::Diagnostics::EtwSession *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rdx
  char v6[56]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v7; // [rsp+58h] [rbp-60h]
  _BYTE v8[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v9; // [rsp+98h] [rbp-20h]

  v2 = *a1;
  v3 = (Microsoft::Diagnostics::ETWConsumer *)((char *)*a1 + 520);
  v7 = 0LL;
  v9 = 0LL;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)v8,
    (__int64)v3 + 40);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v8, v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v6, v5);
  if ( *((_BYTE *)v2 + 673) )
    goto LABEL_7;
  if ( !BYTE3(qword_180473112) )
    return;
  if ( *((_BYTE *)v2 + 72) )
  {
LABEL_7:
    Microsoft::Diagnostics::EtwSession::Stop(v3);
  }
  else if ( *(_BYTE *)a1[1] || *(_BYTE *)a1[2] )
  {
    Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v2);
  }
}
