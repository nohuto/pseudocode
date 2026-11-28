/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x1801FB04C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3__void_unsigned_long_::_Do_call @ 0x1801FD590 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--UserManager_--_2_--__ea_1801FD590.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800EA390 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801987A0 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8EAC (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()(__int64 *a1, int a2)
{
  __int64 v4; // rdi
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **v5; // rax
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v6; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-51h] BYREF
  __int128 v8; // [rsp+38h] [rbp-41h]
  __m128i v9; // [rsp+48h] [rbp-31h]
  int v10; // [rsp+58h] [rbp-21h]
  _QWORD *v11; // [rsp+60h] [rbp-19h]
  __int64 v12; // [rsp+68h] [rbp-11h]
  __int128 v13; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  int v15; // [rsp+90h] [rbp+17h]
  _QWORD v16[4]; // [rsp+98h] [rbp+1Fh] BYREF

  if ( a2 != -1
    && (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0
    && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
  {
    v4 = *a1;
    Microsoft::Diagnostics::UserManager::GetUserSidForSession((_QWORD *)v4, v16, a2);
    if ( v16[2] )
    {
      v12 = v4;
      std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)&v13, (__int64)v16);
      v15 = a2;
      v7[0] = off_1803860C0;
      v7[1] = v4;
      v8 = v13;
      v9 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v13) = 0;
      v10 = a2;
      v11 = v7;
      v5 = (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                                             (PVOID *)&v6,
                                                                             (__int64)v7,
                                                                             0xEA60u,
                                                                             0x32u);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v4 + 240),
        v5);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(&v6);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v13);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
}
