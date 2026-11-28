/*
 * XREFs of ??0ImpersonationScope@@QEAA@_K@Z @ 0x18001A33C
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x1801FAEB8 (__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator()_--_8_--_lambda_.c)
 *     _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator() @ 0x1801FAF8C (_Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_--_14_--_lambda_1_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
ImpersonationScope *__fastcall ImpersonationScope::ImpersonationScope(ImpersonationScope *this, __int64 a2)
{
  int UserToken; // eax
  const char *v5; // r9
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  UserToken = UMgrQueryUserToken(a2, this);
  if ( UserToken < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      (const char *)(unsigned int)UserToken,
      v7);
  if ( ((*(_QWORD *)this + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      (const char *)0x80070558LL,
      v7);
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)this) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v5);
  return this;
}
