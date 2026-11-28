/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1_::operator() @ 0x1801ECB24
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1___ @ 0x1801EBAC8 (wil--details--lambda_call__Microsoft--Diagnostics--LifetimeManager--CaptureWinREComplianceState_.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EE04C (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180196114 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CEE04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1_::operator()(
        void ***a1)
{
  __int64 v2; // rax
  const WCHAR *v3; // rax
  unsigned __int32 KeyW; // eax
  int updated; // eax
  int v6; // eax
  unsigned int v7[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v7 = *(_OWORD *)Microsoft::Diagnostics::LifetimeManager::k_offlineHiveMountPoint;
  v2 = std::wstring::wstring((__int64)v8, v7);
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2);
  KeyW = RegUnLoadKeyW(HKEY_LOCAL_MACHINE, v3);
  if ( KeyW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      2378LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)KeyW);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(*a1, 0x12u, 0);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)updated);
  v6 = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(*a1, 0x11u, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x165,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
}
