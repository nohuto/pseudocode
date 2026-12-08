/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     IsWinLogonExtPresent
 *     WPP_SF_
 */

void __fastcall WLGeneric_Welcome_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( IsWinLogonExtPresent() )
  {
    AbortBlockedThread(0LL, v2);
  }
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop, 0, 0LL);
    }
  }
}
