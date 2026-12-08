/*
 * XREFs of ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall ReportAuditingLog(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned __int16 a2)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( *((_QWORD *)a1 + 4) )
  {
    if ( !(unsigned int)AuthziSourceAudit(1LL, 2LL, a2, (__int64)L"Security") )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x3Bu,
          (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
          LastError);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Au, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    }
    return 87;
  }
  return LastError;
}
