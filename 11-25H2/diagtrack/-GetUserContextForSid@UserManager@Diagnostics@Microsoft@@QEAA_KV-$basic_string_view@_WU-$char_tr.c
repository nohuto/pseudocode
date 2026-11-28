/*
 * XREFs of ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010D7D4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x1801FAEB8 (__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator()_--_8_--_lambda_.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18024A12C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x18024D8A0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180252720 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032E620 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator() @ 0x180047278 (_Microsoft--Diagnostics--UserManager--GetUserContextForSid_--_2_--_lambda_1_--operator().c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FB28C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid(
        Microsoft::Diagnostics::UserManager *this,
        __int128 *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  __int64 v5; // rbx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::Diagnostics::UserManager *v8; // [rsp+40h] [rbp-18h]

  v4 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v7 = *a2;
  v8 = this;
  v5 = Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator()(&v7);
  if ( !v5 )
  {
    Microsoft::Diagnostics::UserManager::AddNewUsers(this);
    v5 = Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator()(&v7);
  }
  _Mtx_unlock(v4);
  return v5;
}
