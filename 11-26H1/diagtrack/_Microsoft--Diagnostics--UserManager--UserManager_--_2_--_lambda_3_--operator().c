/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x18013D054
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3__void_unsigned_long_::_Do_call @ 0x18013D040 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3__voi.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void____Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__0_ @ 0x18013B498 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--UserManager--UserManager_--_2_--_ea_18013B498.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18013C100 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18013C248 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D004 (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()(
        _QWORD *a1,
        unsigned int a2)
{
  _OWORD *v4; // rdx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **v5; // rax
  __int64 v6; // rcx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v7; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v8[7]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v9; // [rsp+60h] [rbp-9h]
  _QWORD v10[2]; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v11; // [rsp+78h] [rbp+Fh]
  unsigned __int64 v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh] BYREF
  _OWORD v14[2]; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+47h]

  if ( a2 != -1
    && (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0
    && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*a1, v10, a2);
    if ( v11 )
    {
      v13 = *a1;
      memset(v14, 0, sizeof(v14));
      v4 = v10;
      if ( v12 > 7 )
        v4 = (_OWORD *)v10[0];
      std::wstring::_Construct<2,wchar_t const *>(v14, v4, v11);
      v15 = a2;
      v9 = 0LL;
      v9 = std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void____Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__0_(
             v8,
             &v13);
      v5 = (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                                             (PVOID *)&v7,
                                                                             (__int64)v8,
                                                                             0xEA60u,
                                                                             0x32u);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(*a1 + 384LL),
        v5);
      if ( v7 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v6, v7);
      std::wstring::_Tidy_deallocate((__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
}
