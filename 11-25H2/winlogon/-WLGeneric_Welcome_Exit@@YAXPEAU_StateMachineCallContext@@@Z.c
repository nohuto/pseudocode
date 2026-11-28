/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140037990
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140037B54 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 */

void __fastcall WLGeneric_Welcome_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    AbortBlockedThread(0LL, v2);
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop, 0, 0LL);
  }
}
