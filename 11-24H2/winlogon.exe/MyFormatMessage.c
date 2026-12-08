/*
 * XREFs of ?MyFormatMessage@@YAPEAGK@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_dd
 */

unsigned __int16 *__fastcall MyFormatMessage(DWORD dwMessageId)
{
  LPWSTR lpBuffer; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&v4, 0, 0LL)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(lpBuffer) = GetLastError();
    WPP_SF_dd(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
      dwMessageId,
      lpBuffer);
  }
  return (unsigned __int16 *)v4;
}
