/*
 * XREFs of WPP_SF_dddS @ 0x1400918B8
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x140044908 (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140090448 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dddS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  int v9; // [rsp+98h] [rbp+20h] BYREF

  v9 = a4;
  if ( a7 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a7 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f736d656469236756c15358f2086e881_Traceguids, a2, &v9);
}
