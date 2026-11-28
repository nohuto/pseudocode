/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1_::operator() @ 0x180242404
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1___ @ 0x180241818 (wil--details--lambda_call__Microsoft--Diagnostics--LifetimeManager--CaptureWinREComplianceState_.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1_::operator()(
        void ***a1)
{
  __int64 v2; // rax
  unsigned __int32 KeyW; // eax
  int updated; // eax
  int v5; // eax
  unsigned int v6[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v6 = *(_OWORD *)Microsoft::Diagnostics::LifetimeManager::k_offlineHiveMountPoint;
  v2 = std::wstring::wstring((__int64)v7, v6);
  if ( *(_QWORD *)(v2 + 24) > 7uLL )
    v2 = *(_QWORD *)v2;
  KeyW = RegUnLoadKeyW(HKEY_LOCAL_MACHINE, (LPCWSTR)v2);
  if ( KeyW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      2378LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)KeyW);
  std::wstring::_Tidy_deallocate((__int64)v7);
  updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(*a1, 0x12u, 0);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x163,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)updated);
  v5 = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(*a1, 0x11u, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v5);
}
