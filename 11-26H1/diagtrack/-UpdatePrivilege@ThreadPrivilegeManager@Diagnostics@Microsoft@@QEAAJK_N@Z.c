/*
 * XREFs of ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18005937C (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2180 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState_::_2_::_lambda_1_::operator() @ 0x180242404 (_Microsoft--Diagnostics--LifetimeManager--CaptureWinREComplianceState_--_2_--_lambda_1_--operato.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266630 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034FF10 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(
        void **TokenHandle,
        unsigned int a2,
        char a3)
{
  void *v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  const char *v9; // r9
  HANDLE CurrentThread; // rax
  const char *v11; // r9
  DWORD LastError; // eax
  _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = *TokenHandle;
  if ( !v6 || v6 == (void *)-1LL )
  {
    if ( !*((_BYTE *)TokenHandle + 8) )
    {
      if ( !ImpersonateSelf(SecurityImpersonation) )
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2C,
                   (int)"onecore\\base\\telemetry\\utc\\common\\threadprivilegemanager.cpp",
                   v7);
        goto LABEL_15;
      }
      *((_BYTE *)TokenHandle + 8) = 1;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      TokenHandle,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 0x20u, 0, TokenHandle) )
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x34,
                 (int)"onecore\\base\\telemetry\\utc\\common\\threadprivilegemanager.cpp",
                 v11);
      goto LABEL_15;
    }
    v6 = *TokenHandle;
  }
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Luid = (LUID)a2;
  NewState.Privileges[0].Attributes = a3 != 0 ? 2 : 0;
  AdjustTokenPrivileges(v6, 0, &NewState, 0x10u, 0LL, 0LL);
  LastError = GetLastError();
  if ( LastError )
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x4D,
               (int)"onecore\\base\\telemetry\\utc\\common\\threadprivilegemanager.cpp",
               (const char *)LastError);
  else
    result = 0LL;
LABEL_15:
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x51,
                               (int)"onecore\\base\\telemetry\\utc\\common\\threadprivilegemanager.cpp",
                               v9);
      continue;
    }
    break;
  }
  return result;
}
