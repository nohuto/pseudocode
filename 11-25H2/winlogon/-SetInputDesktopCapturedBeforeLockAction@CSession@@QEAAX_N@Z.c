/*
 * XREFs of ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x14005704C
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B1C8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::SetInputDesktopCapturedBeforeLockAction(CSession *this, char a2)
{
  *((_BYTE *)this + 425) = a2;
  if ( a2 )
    *((_BYTE *)this + 424) = 1;
}
