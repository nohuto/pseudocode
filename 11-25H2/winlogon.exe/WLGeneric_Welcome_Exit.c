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

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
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
