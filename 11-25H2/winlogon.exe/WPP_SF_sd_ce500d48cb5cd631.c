/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aCsessionQueryr[v4] );
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
           92LL,
           (__int64)"CSession::QueryRemoteSessionType",
           v4 + 1,
           (__int64)va,
           4LL,
           0LL);
}
