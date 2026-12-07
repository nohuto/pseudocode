/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_Logon_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v3; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *((_DWORD *)a1 + 6) = 0;
  AbortBlockedThread(v3, v2);
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop, 0, 0LL);
    }
  }
}
